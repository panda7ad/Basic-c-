#include <iostream>
#include <cmath>
using namespace std;

class Volume {
public:
    double calculate(double side) {
        return pow(side, 3); // Cube
    }

    double calculate(double radius, double height) {
        return M_PI * radius * radius * height; // Cylinder
    }

    double calculate(double length, double width, double height) {
        return length * width * height; // Rectangular Box
    }
};

int main() {
    Volume v;
    cout << "Cube Volume: " << v.calculate(3.0) << endl;
    cout << "Cylinder Volume: " << v.calculate(2.0, 5.0) << endl;
    cout << "Rectangular Box Volume: " << v.calculate(2.0, 3.0, 4.0) << endl;
    return 0;
}
