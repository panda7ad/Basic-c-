#include<iostream>
using namespace std;
int main(){
    
    int n;
    int factorial=1;

    cout<<"Enter a Number You Want Factorial of "<<endl;
    cin>>n;
    
    for(int i=1; i<=n ; i++)
    factorial*=i;
    cout<<" factorial of "<< n <<" is "<< factorial <<endl;

}

//1=1*1
//2=1*2
//6=2*3
//24=6*4
//  =24*5
//   120*6
//   720*7