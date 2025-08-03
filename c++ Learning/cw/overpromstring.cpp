#include <iostream>
#include <string>
using namespace std;

class StringConcatenator {
public:
    
    string operator+(const string& str1, const string& str2) {
        return str1 + str2;
    }
};

int main() {
    StringConcatenator concat;

    string str1 = "Hello, ";
    string str2 = "World!";
    string str3 = " How are you?";

    
    cout << "Concatenation of two strings: " << concat + (str1, str2) << endl;

    
    cout << "Concatenation of three strings: " << concat + (str1, concat + (str2, str3)) << endl;

    return 0;
}
