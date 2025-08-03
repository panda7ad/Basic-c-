#include<iostream>
using namespace std;

class rect{
    
    private:
    double  length;
    double  height;

    public:
    rect(double len,double hgt){
        length=len;
        height=hgt;
    }

    rect(rect &obj){
        length=obj.length;
        height=obj.height;
    }

    double calrect(){
        return length * height;
    }


};

int main(){
    rect rect1(30,45);
    rect rect2=rect1;

    cout<<"the area of rect 1:"<<rect1.calrect()<<endl;
    
    cout<<"the area of rect 2:"<<rect2.calrect()<<endl;

    return 0;
}