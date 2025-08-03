#include <iostream>
#include <string>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    float add(float a, float b) {
        return a + b;
    }

    string add(string a, string b) {
        return a + b;
    }
};

int main() {
    Calculator calc;
    cout << "Add Integers: " << calc.add(5, 10) << endl;
    cout << "Add Floats: " << calc.add(2.5f, 3.7f) << endl;
    cout << "Add Strings: " << calc.add("Hello ", "World") << endl;
    return 0;
}
