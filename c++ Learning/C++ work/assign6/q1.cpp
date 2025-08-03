#include <iostream>
#include <cmath>
using namespace std;

class Shape {
public:
    double area(double radius) {
        return M_PI * radius * radius;
    }

    double area(double length, double width) {
        return length * width;
    }

    double area(double base, double height, bool isTriangle) {
        if (isTriangle)
            return 0.5 * base * height;
        return -1; // Invalid
    }
};

int main() {
    Shape s;
    cout << "Circle Area: " << s.area(5.0) << endl;
    cout << "Rectangle Area: " << s.area(4.0, 6.0) << endl;
    cout << "Triangle Area: " << s.area(3.0, 4.0, true) << endl;
    return 0;
}
