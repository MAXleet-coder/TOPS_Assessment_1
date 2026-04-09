#include<iostream>
#include<fstream>
#include<string>
using namespace std;

void displayGoals(const string& filename){
    ifstream inFile(filename, ios::in);

    if(!inFile){
        cout<<" No previous goals found. Let's set some new ones!"<<endl;
        return;
    }

    cout<<" Your saved daily goals"<<endl;
    string goal;
    int count = 1;

    while (getline(inFile, goal)){
        cout<<count++ <<"."<< goal<<endl;
    }
    cout<<endl;
    inFile.close();
}

void addGoals(const string& filename){
    ofstream outFile(filename, ios::out | ios::app);

    if(!outFile){
        cout<<" Error: Could not open file to save goals."<<endl;
        return;
    }

    cout<<" Add New Daily Goals"<<endl;
    cout<<" Type done when finished"<<endl;

    string newGoal;
    while(true){
        cout<<">";
        getline(cin>>ws,newGoal);

        if(newGoal == "done" || newGoal == "Done"){
            break;
        }

        outFile<<newGoal<<endl;
    }

    cout<<endl;
    cout<<" Goals successfully saved to file!"<<endl;

    outFile.close();
}

int main(){
    string filename = "daily_goals.txt";
    displayGoals(filename);
    addGoals(filename);
    return 0;
}