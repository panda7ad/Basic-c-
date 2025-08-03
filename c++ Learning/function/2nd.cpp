#include<iostream>
using namespace std;
void greet(){                   //void in dosent except any return;
    cout<<"india"<<endl;
}
void greet1(){
    greet();
}

int main(){
    greet1();
}