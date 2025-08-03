// Write a program to calculate surface area of sphere and trapezium by entering required values. 
#include <iostream>
using namespace std;
int main(){
    double Base1,Base2,Height,area;
    
    cout<<"Enter the Base 1 :"<<"\n";
    cin>>Base1;
     
    cout<<"Enter the base 2 :"<<"\n";
    cin>>Base2;

    cout<<"Enter the Height:"<<"\n";
    cin>>Height;

    area=0.5*(Base1 + Base2)*Height;

    cout<<"The area of trapazium :"<< area <<endl;
}