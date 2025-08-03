#include<iostream>
using namespace std;
int main(){
    int x,y,z;
    cout<<"Enter side one :-"<<endl;
    cin>>x;
    cout<<"Enter side two :-"<<endl;
    cin>>y;
    cout<<"Enter side three :-"<<endl;
    cin>>z;
    
    if (x+y>=z and y+z>x and z+x>y)
    {
        cout<<"The Triangle is possible"<<endl;
    }
    else{
        cout<<"Sorry !!! The Triangle is not possible"<<endl;
    }
}