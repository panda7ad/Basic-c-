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
        cout<<"Name :- "<< name << "age:-"<< age << endl;

    }

};

void modifystudent(student &s){
    s.age+=2;
}

int main(){
    student s1("charlie ",19);
    
    cout<<"before modify: ";
    s1.display();
    
    modifystudent(s1);

    cout << "After modify: ";
    s1.display();

    return 0;

}