#include<iostream>
using namespace std;
int main(){
    int a;
    a=3;
    int* aad=&a;       //int*=pointers
    cout<<&a<<endl;    //add of int a
    cout<<aad<<endl;   //add of int a

    cout<<*aad<<endl;  //value of int a
}