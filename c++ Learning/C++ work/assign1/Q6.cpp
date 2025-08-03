#include <iostream>
#include <cctype>  

int main() {
    char ch;

    
    cout << "Enter a character: ";
    cin >> ch;

    /
    if (isdigit(ch)) {
        cout << ch << " is a Digit." <<endl;
    }
    
    else if (isalpha(ch)) {
        if (islower(ch)) {
            cout << ch << " is a Lowercase Alphabet. Converting to Uppercase: " << char(toupper(ch)) <<endl;
        } else {
            cout << ch << " is an Uppercase Alphabet. Converting to Lowercase: " << char(tolower(ch)) <<endl;
        }
    }
    else {
        cout << ch << " is a Special Symbol." << endl;
    }

    return 0;
}
