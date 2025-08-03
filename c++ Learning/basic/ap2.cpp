#include<iostream>
using namespace std;
int main(){
    int n,x;
    cout<<"Enter the no of term :-"<<endl;
    cin>>n;
    cout<<"Enter the diiference :-"<<endl;
    cin>>x;
   
    for(int i=0;i<=x*n-1;i+=x){
        cout<<i<<"  ";
    }

}