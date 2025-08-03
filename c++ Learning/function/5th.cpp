#include<iostream>
using namespace std;
int fact(int n){
    int product=1;
    for(int x=1;x<=n;x++){
        product*=x;
        
    }
    return product;
}
int main(){
    int a;
    cout<<"Enter the number :-";
    cin>>a;
    int r=fact(a);
    cout<<r<<endl;
    return 0;
}