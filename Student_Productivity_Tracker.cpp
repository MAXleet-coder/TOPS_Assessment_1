#include<iostream>
#include<fstream>
#include<iomanip>
using namespace std;

const int DAYS_IN_WEEK = 7;
const string FILE_NAME = "study_data.txt";

void initializeData(float hours[]);
void logHours(float hours[]);
void generateReport(const float hours[]);
void saveToFile(const float hours[]);
void loadFromFile(float hours[]);

int main(){
    float studyHours[DAYS_IN_WEEK];
    int choice;

    do {
        cout << "\n===================================\n";
        cout << "   STUDENT PRODUCTIVITY TRACKER\n";
        cout << "===================================\n";
        cout << "1. Log Daily Study Hours"<<endl;
        cout << "2. View Weekly Report"<<endl;
        cout << "3. Save Data & Exit"<<endl;
        cout << "-----------------------------------\n";
        cout << "Enter your choice (1-3): ";
        cin >> choice;

        // Clear input buffer in case of bad input
        if(cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            choice = 0; // Force default case
        }

        switch (choice) {
            case 1:
                logHours(studyHours);
                break;
            case 2:
                generateReport(studyHours);
                break;
            case 3:
                saveToFile(studyHours);
                cout << "\nExiting Tracker. Keep up the good work!"<<endl;
                break;
            default:
                cout << "\nInvalid choice. Please select 1, 2, or 3."<<endl;
        }
    } while (choice != 3);

    return 0;

}

void initiallizeData(float hours[]){
    for(int i = 0; i<DAYS_IN_WEEK; i++){
        hours[i] = 0.0;
    }
}

void logHours(float hours[]){
    int day;
    float time;

    cout << "\n--- Log Study Hours ---\n";
    cout << "Enter day number (1 = Mon, 7 = Sun): ";
    cin >> day;

    if (day >= 1 && day <= 7) {
        cout << "Enter study hours to add for Day " << day << ": ";
        cin >> time;
        
        if (time >= 0) {
            hours[day - 1] += time; // Add to existing hours for that day
            cout << "Success! Hours logged.\n";
        } else {
            cout << "Error: Hours cannot be negative.\n";
        }
    } else {
        cout << "Error: Invalid day number. Please enter 1-7.\n";
    }
}

void generateReport(const float hours[]) {
    float totalHours = 0.0;
    
    cout << "\n==================================\n";
    cout << "      WEEKLY STUDY REPORT\n";
    cout << "==================================\n";
    
    const string dayNames[] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    
    // Print each day's hours and calculate the total
    for (int i = 0; i < DAYS_IN_WEEK; i++) {
        cout << setw(10) << left << dayNames[i] << " : " << fixed << setprecision(1) << hours[i] << " hours\n";
        totalHours += hours[i];
    }
    
    float avgHours = totalHours / DAYS_IN_WEEK;
    
    cout << "----------------------------------\n";
    cout << "Total Hours Studied   : " << totalHours << " hours\n";
    cout << "Average Daily Hours   : " << avgHours << " hours/day\n";
    cout << "==================================\n";
}

void saveToFile(const float hours[]) {
    // Open file in Output mode (truncates previous data to overwrite with new weekly totals)
    ofstream outFile(FILE_NAME, ios::out);
    
    if (outFile.is_open()) {
        for (int i = 0; i < DAYS_IN_WEEK; i++) {
            outFile << hours[i] << "\n";
        }
        outFile.close();
        cout << "\n[System] Data successfully saved to " << FILE_NAME << ".\n";
    } else {
        cout << "\n[Error] Unable to open file for saving.\n";
    }
}

void loadFromFile(float hours[]) {
    // Open file in Input mode to read existing data on startup
    ifstream inFile(FILE_NAME, ios::in);
    
    if (inFile.is_open()) {
        for (int i = 0; i < DAYS_IN_WEEK; i++) {
            inFile >> hours[i];
        }
        inFile.close();
        cout << "[System] Previous weekly study data loaded successfully.\n";
    } else {
        cout << "[System] No existing save file found. Starting a fresh week.\n";
    }
}