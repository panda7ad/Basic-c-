#include<iostream>
using namespace std;
void swap(int& x,int& y){      //example of pass by value;
    int temp=x;                //int& = int x
    x=y;
    y=temp;
}
int main(){
    int x,y;
    cout<<"Enter your X:-";
    cin>>x;

    cout<<"Enter you Y:-";
    cin>>y;
    swap(x,y);
    cout<<x<<" "<<y<<endl;

    return 0;
}