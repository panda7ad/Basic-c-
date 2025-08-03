//only for positive

#include<iostream>
using namespace std;
int main(){
    int x,y,z;
    cout<<"Enter 1st Number :-"<<endl;
    cin>>x;
    cout<<"Enter 2nd Number :-"<<endl;
    cin>>y;
    cout<<"Enter 3rd Number :-"<<endl;
    cin>>z;
    
    if (x>y and x>z)
    {
        cout<<x<<" is The Greatest"<<endl;
    }
    if (y>x and y>z)
    {
        cout<<y<<" is The Greatest"<<endl;
    }
    
    else{
        cout<<z<<" is The Greatest"<<endl;
    }
}