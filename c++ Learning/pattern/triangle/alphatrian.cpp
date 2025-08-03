#include<iostream>
using namespace std;
int main(){
    int m;
    int n;
    cout<<"Enter side n of pattern :-"<<endl;
    cin>>n;

    for ( int i = 1; i<=n; i++){            //rows
        for (int j = 1; j<=i; j++){        //colomuns
            cout<<" "<<(char)(j+64)<<" ";  // for A A
                                           // FOR B B B (i+64)
        }
        cout<<endl;
    }
}

// A 
// A  B 
// A  B  C 
// A  B  C  D 