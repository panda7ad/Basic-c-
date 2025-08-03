#include<iostream>
using namespace std;
class student{
    public:
    string name;
    int age;

    student(string n,int a){
        name=n;
        age=a;
    }

    void display(){
        cout<<"name: "<< name << ",age: "<< age << endl;


    }
};

void showstudent(student s1){
    cout<<"Inside Function-";
    s1.display();
}

int main(){
    student s1("Alice",20);
    showstudent(s1);
    s1.display();

    return 0;
}
