#include<iostream>
using namespace std;
int main(){
    int m;
    int n;
    cout<<"Enter number of rows:-"<<endl;
    cin>>m;
    cout<<"Enter number of cols:-"<<endl;
    cin>>n;

    for ( int i = 1; i<=m; i++){         //rows
        for (int j = 1; j<=n; j++){     //colomuns
            cout<<" * "<< i <<" m "<< j <<" n " ;
        }
        cout<<endl;
    }
}    
//* 1 m 1 n  * 1 m 2 n  * 1 m 3 n  * 1 m 4 n  * 1 m 5 n 
//* 2 m 1 n  * 2 m 2 n  * 2 m 3 n  * 2 m 4 n  * 2 m 5 n 
//* 3 m 1 n  * 3 m 2 n  * 3 m 3 n  * 3 m 4 n  * 3 m 5 n 