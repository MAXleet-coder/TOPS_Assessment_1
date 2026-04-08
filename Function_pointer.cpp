#include<iostream>
using namespace std;

void swapNumbers(int* ptrA, int* ptrB){
    int temp = *ptrA;
    *ptrA = *ptrB;
    *ptrB = temp; 
}

int main(){
    int num1, num2;
    cout<<" Enter the two numbers: ";
    cin>>num1;
    cin>>num2;

    cout<<" Before swap "<<num1<<" "<<num2;
    swapNumbers(&num1, &num2);
    cout<<" After swap "<<num1<<" "<<num2;\
    
    return 0;
}