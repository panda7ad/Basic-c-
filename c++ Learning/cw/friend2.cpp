#include<iostream>
using namespace std;
class engine;
class car{
    private:
    int speed;
    public:
    car(){
        speed=120;

    }
    friend class engine;
    
};

class engine{
    public:
        void showSpeed(car obj){
            cout<<"car speed :"<<obj.speed<<"km/h"<<endl;

        }
};

int main(){
    car mycar;
    engine myengine;
    myengine.showSpeed(mycar);
    return 0;
}