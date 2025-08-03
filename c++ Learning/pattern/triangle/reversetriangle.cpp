#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter side n of pattern :-"<<endl;
    cin>>n;

    for ( int i = 1; i<=n; i++){         //rows
        for (int j = n; j>=i; j--){     //colomuns
            cout<<" "<<"*"<<" ";
        }
        cout<<endl;
    }
}

//*  *  *  * 
//*  *  * 
//*  * 
//* 