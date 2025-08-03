#include<iostream>
using namespace std;

class rect{
    
    private:
    double  length;
    double  height;
    double  breadth;

    public:
    rect(double len,double hgt,double brt){
        length=len;
        height=hgt;
        breadth=brt;
    }
    double calrect(){
        return length * height;
    }
    double areaofcircle(){
        return 3.14*breadth*breadth;
    }


};

int main(){
    int g,h,w,y,q,r;
    cout<<"Welcome to Area calculator"<<endl;
    cout<<"Choose 1 for Rectanle and 2 for circle"<<endl;
    cin>>g;

    if(g==1){
        cout<<"Enter 1st side :-"<<endl;
        cin>>w;
        cout<<"Enter 2nd side :-"<<endl;
        cin>>y;

        rect rect1(q,r,0);


        cout<<"the area of rect 1:"<<rect1.calrect()<<endl;
        
    
        return 0;

    }
    if(g==2){
        cout<<"Enter Radius :-"<<endl;
        cin>>w;

        rect rect2(0,0,w);
        cout<<"the area of circle:"<<rect2.areaofcircle()<<endl;
        return 0;
    }
}