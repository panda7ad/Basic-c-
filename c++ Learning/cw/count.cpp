#include <iostream>
using namespace std;

class Count {
private:
    int value;

public:
    Count() : value(2) {}

    void operator++() {
        value = value + 2;
    }

    void display() {
        cout << "Value: " << value << endl; 
    }
};

int main() {
    Count cnt1;

    ++cnt1;
    cnt1.display();
    return 0;
}
