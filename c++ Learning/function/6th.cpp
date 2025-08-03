#include<iostream>
using namespace std;
int power(int a,int b){
    if (b==0) return 1;
    return a*power(a,b-1);
}
int main(){
    int a,b;
    cout<<"enter base:-"<<endl;
    cin>>a;
    cout<<"enter power:-"<<endl;
    cin>>b;
    cout<<"power:-"<<power(a,b)<<endl;
}