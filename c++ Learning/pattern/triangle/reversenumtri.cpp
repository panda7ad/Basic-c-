#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter side n of pattern :-"<<endl;
    cin>>n;

    for ( int i = n; i>=1; i--){         //rows
        for (int j = n; j>=i; j--){     //colomuns
            cout<<" "<<j<<" ";
            
        }
        cout<<endl;
    }
}
//how to print 
//4
//4 3
//4 3 2 
//4 3 2 1