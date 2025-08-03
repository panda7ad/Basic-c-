#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter side n of pattern :-"<<endl;
    cin>>n;

    for ( int i = 1; i<=n; i++){         //rows
        for (int j = 1; j<=n; j++){     //colomuns
            cout<<(char)(j+64)<<" " ;    //for A A A
                                        // FOR B B B (i+64)
        }
        cout<<endl;
    }
}
//A B C D 
//A B C D 
//A B C D 
//A B C D 