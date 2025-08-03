#include<iostream>
using namespace std;
int main(){
    int m;
    int n;
    cout<<"Enter side n of pattern :-"<<endl;
    cin>>n;

    for ( int i = 1; i<=n; i++){         //rows
        for (int j = 1; j<=n; j++){     //colomuns
            cout<<j<<" " ;
        }
        cout<<endl;
    }
}

//1 2 3 4 
//1 2 3 4 
//1 2 3 4 
//1 2 3 4 