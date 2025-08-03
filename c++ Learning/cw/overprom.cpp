#include<iostream>
using namespace std;

int sum(int num1,int num2){
    return num1+num2;
}

int sum2( n1,double n2){
    return n1+n2;
}

int sum(int num1,int num2,int num3 ){
    return num1+num2+num3;
}

int main(){
    cout<<"sum of two integers="<<sum(4,4)<<endl;
    cout<<"sum of two decimal="<<sum(5.4,4.5)<<endl;
    cout<<"sum of three integers="<<sum(5.5,6.5,6)<<endl;

    return 0;
}