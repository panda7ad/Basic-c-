#include <iostream>
using namespace std;

class ClassB; // Forward declaration

class ClassA {
private:
    int numA;

public:
    ClassA(int a) {
        numA = a;
    }

    friend int sumNumbers(ClassA, ClassB);
};

class ClassB {
private:
    int numB;

public:
    ClassB(int b) {
        numB = b;
    }

    friend int sumNumbers(ClassA, ClassB);
};

int sumNumbers(ClassA a, ClassB b) {
    return a.numA + b.numB;
}

int main() {
    ClassA objA(10);
    ClassB objB(20);
    cout << "Sum: " << sumNumbers(objA, objB) << endl;
    return 0;
}
