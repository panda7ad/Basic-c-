#include <iostream>
using namespace std;

class Box {
private:
    double length, width, height;

public:
    Box(double l = 0, double w = 0, double h = 0) {
        length = l;
        width = w;
        height = h;
    }

    bool operator==(const Box &b) {
        return length == b.length && width == b.width && height == b.height;
    }
};

int main() {
    Box box1(2.0, 3.0, 4.0);
    Box box2(2.0, 3.0, 4.0);
    Box box3(1.0, 2.0, 3.0);

    cout << "box1 == box2: " << (box1 == box2 ? "True" : "False") << endl;
    cout << "box1 == box3: " << (box1 == box3 ? "True" : "False") << endl;
    return 0;
}
