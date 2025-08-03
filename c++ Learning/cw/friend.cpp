#include<iostream>
using namespace std;
class box{
    private:
        int length;
    public:
        box(int l){
            length=l;
        }
        friend void displaylength(box&b);
};

void displaylength(box&b){
    cout<<"length:"<<b.length<<endl;
}

int main(){
    box box1(10);
    displaylength(box1);

    return 0;
}