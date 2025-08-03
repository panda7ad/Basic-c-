#include<iostream>                     //prinitng from 1 to n
using namespace std;
void print(int n){
    if (n==0) return;
    
    print(n-1);   
    cout<<n<<endl;
}
int main(){
    int n;
    cout<<"Enter a number:--"<<endl;
    cin>>n;
    print(n);
    return 0;
}