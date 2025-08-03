#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int age;
    float gpa;

public:
    void setDetails(string n, int a, float g) {
        name = n;
        age = a;
        gpa = g;
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age << ", GPA: " << gpa << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student* students = new Student[n];

    for (int i = 0; i < n; ++i) {
        string name;
        int age;
        float gpa;
        cout << "Enter details for student " << i + 1 << " (name age gpa): ";
        cin >> name >> age >> gpa;
        students[i].setDetails(name, age, gpa);
    }

    cout << "\nStudent Details:\n";
    for (int i = 0; i < n; ++i) {
        students[i].display();
    }

    delete[] students;
    return 0;
}
