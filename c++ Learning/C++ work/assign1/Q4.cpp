//Write a  program to find the commission on a salesman's total sales.                                                     The commission on a salesman’s total sales is as follows:   
//a) If sales <100, then there is no commission.  
//b) If 100>=sales <=500, then commission = 10% of sales.  
//c) If sales > 500, then commission = 100+8% of sales above 500. 
//Display details of salesman
#include <iostream>
using namespace std;
int main(){
    double c1;
    cout<<"Enter your Sales:";
    cin>>c1;
    if (c1<100)
    cout<<"There is no commission: ";
    if(c1<500)
    cout<<"The commission is 10% of "<<c1<<endl;
    if(c1>=500)
    cout<<"The comission is 100+8% of"<<c1<<endl;
}