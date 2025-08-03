// number divisible by 5 and 3
#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter a number :-"<<endl;
    cin>>x;
    
    if (x%5==0 and x%3==0)
    {
        cout<<"Number Is Divisible By 5 and 3"<<endl;
    }
    else{
        cout<<"Number is not divisible By 5 and 3"<<endl;
    }
}