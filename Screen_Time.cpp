#include<iostream>
using namespace std;

int main(){
    float screenTime[7];
    float totalTime = 0.0;
    float averageTime = 0.0;
    const float HEALTHY_LIMIT = 4.0;

    for(int i = 0; i<7; i++){
        cout<<" Enter screen time in hours of day "<<(i+1)<<": ";
        cin>>screenTime[i];
        totalTime += screenTime[i];
    }

    averageTime = totalTime/7;

    cout<<" Total Screen time: "<<totalTime<<" hours"<<endl;
    cout<<" Average Screen time: "<<averageTime<<" hours"<<endl;

    if (averageTime > HEALTHY_LIMIT) {
        cout << "\nWARNING: Your average screen time exceeds the healthy limit of " 
             << HEALTHY_LIMIT << " hours. Consider reducing device usage!\n";
    }

    return 0;
}