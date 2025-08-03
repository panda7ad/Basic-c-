#include <iostream>
using namespace std;

class Rectangle; // Forward declaration

class Square {
private:
    int side;

public:
    Square(int s) {
        side = s;
    }

    int area() {
        return side * side;
    }

    friend void compareAreas(Square, Rectangle);
};

class Rectangle {
private:
    int length, width;

public:
    Rectangle(int l, int w) {
        length = l;
        width = w;
    }

    int area() {
        return length * width;
    }

    friend void compareAreas(Square, Rectangle);
};

void compareAreas(Square s, Rectangle r) {
    int areaS = s.area();
    int areaR = r.area();

    cout << "Square Area: " << areaS << ", Rectangle Area: " << areaR << endl;

    if (areaS > areaR)
        cout << "Square has a larger area.\n";
    else if (areaR > areaS)
        cout << "Rectangle has a larger area.\n";
    else
        cout << "Both have equal area.\n";
}

int main() {
    Square sq(5);
    Rectangle rect(4, 6);
    compareAreas(sq, rect);
    return 0;
}
