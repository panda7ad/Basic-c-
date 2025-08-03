#include<iostream>
using namespace std;
int main(){
    int a;
    a=10;
    int* p1=&a;
    cout<<"address of int a:-"<<p1<<endl;
    cout<<"value of int a:-"<<*p1<<endl;

    cout<<"chaning value of a with help of address:-->"<<endl;

    *p1=26;
    cout<<"after chaning the value of int a:-"<<*p1<<endl;

    int* p2=&a;
    cout<<"after chaning value of a to 26 the address:-"<<p2<<endl;

    int b;
    b=20;
    int* p3=&b;
    cout<<"value of int b:-"<<*p3<<endl;
    cout<<"adrress of int b:-"<<p3<<endl;
    

    *p3=*p1;
    cout<<"intialising value of int a to int b:- "<<endl;
    cout<<"value of int b:-"<<*p3<<endl;
}