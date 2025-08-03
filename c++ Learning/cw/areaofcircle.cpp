#include<iostream>
using namespace std;
    int areaofcircle(int radius){
        int result=3.14*radius*radius;

        return result;
    }
int main(){
    int hh;
    cout<<" enter a radius "<<endl;
    cin>>hh;
    int res=areaofcircle(hh);
    cout<<res<<endl;
}