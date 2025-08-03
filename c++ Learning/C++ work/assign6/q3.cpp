#include <iostream>
using namespace std;

class ComplexNumber {
private:
    float real, imag;

public:
    ComplexNumber(float r = 0, float i = 0) {
        real = r;
        imag = i;
    }

    ComplexNumber operator+(const ComplexNumber &c) {
        return ComplexNumber(real + c.real, imag + c.imag);
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    ComplexNumber c1(2.5, 3.0), c2(1.5, 4.5);
    ComplexNumber c3 = c1 + c2;
    cout << "Sum: ";
    c3.display();
    return 0;
}
