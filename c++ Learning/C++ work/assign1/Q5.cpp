// Write a program to accept year (4-Digit>1900) and check whether it is a leap year or not.
#include <iostream>
using namespace std;
int main(){
    int y;
    cout<<"enter your choice of year:"<<"\n";
    cin>>y;
    if (y <= 1900) {
            std::cout << "Invalid input! Please enter a year greater than 1900.\n";
        }
    while (y <= 1900);
    if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0)) {
        cout<<"The year is Leap Year"<<"\n";
    }
    else{
        cout<<"Year is not leap year"<<"\n";
    }
    





}