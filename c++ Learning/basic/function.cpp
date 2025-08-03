#include<iostream>
using namespace std;
    int raisetopower(int base,int exponent){
        int result =1;
        for(int i =0; i<exponent; i=i+1){
            result = result*base;
        }
        return result;
    }
int main(){
    int base,exponent;
    
    cout<<"Enter the base :-"<<endl;
    cin>>base;

    cout<<"Enter the Exponenet :-"<<endl;
    cin>>exponent;

    int power=raisetopower(base,exponent);
    cout<<"The answer of "<<base<<" to the "<<exponent<<" is "<<power<<endl;
}
