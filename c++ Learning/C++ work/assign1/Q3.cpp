// Write a program to execute the expression for projectile motion.     
// s = ut+1/2 at2
// where s: Displacement; u: initial velocity, a : acceleration t: time
#include <iostream>
using namespace std;
int main(){
    double s,u,a,t;
    cout<<"Enter following Input to get Displayment"<<"\n";
    
    cout<<"Enter the Intial Velocity :"<<"\n";
    cin>>u;
     
    cout<<"Enter the acceleration:"<<"\n";
    cin>>a;

    cout<<"Enter the time:"<<"\n";
    cin>>t;

    s = u*t+0.5*a*t*t;
    cout<<"The Displacement is :"<<s<<endl;
}