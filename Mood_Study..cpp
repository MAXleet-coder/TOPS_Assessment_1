#include <iostream>
using namespace std;

int main() {
    int hoursStudied;

    cout << "--- Study Mood Assistant ---"<<endl;
    cout << "How many hours did you study today? ";
    cin >> hoursStudied;

    if (hoursStudied < 0) {
        cout << "Invalid input. You can't study negative hours!\n";
    } else if (hoursStudied == 0) {
        cout << "Time to get started! Even 20 minutes makes a difference.\n";
    } else if (hoursStudied >= 1 && hoursStudied <= 3) {
        cout << "Good job! You are building a solid habit. Keep it up!\n";
    } else if (hoursStudied >= 4 && hoursStudied <= 6) {
        cout << "Excellent work! You've put in a highly productive day.\n";
    } else {
        cout << "Incredible dedication! Just remember to take breaks to avoid burnout.\n";
    }

    return 0;
}