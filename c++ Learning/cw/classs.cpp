#include<iostream>
using namespace std;
class Room{
    public:
        double length;
        double breadth;
        double height;
        
        
        double calculate_area(){
            return length*breadth;
        }
        double volume_of_area(){
            return length*breadth*height;
        }

};

int main(){
    
    int a,b,c;
    cout<<"Enter the Length :"<<endl;
    cin>>a;
    cout<<"Enter the Breadth :"<<endl;
    cin>>b;
    cout<<"Enter the Hieght :"<<endl;
    cin>>c;

    Room room1;
    room1.length=a;
    room1.breadth=b;
    room1.height=c-;
    
    cout<<"area of room "<<room1.calculate_area()<<endl;
    cout<<"volume of room "<<room1.volume_of_area()<<endl;

}


