// Following is the menu to be displayed to the user. On selecting a choice display appropriate result. 
//Number should be accepted from the user.
// Menu
// Sum of all digits 
// Number in reverse order
// Palindrome number

#include <iostream>

using namespace std;

int sumOfDigits(int num) {
    int sum = 0;
    while (num > 0) {
        sum += num % 10; 
        num /= 10;       
    }
    return sum;
}


int reverseNumber(int num) {
    int rev = 0;
    while (num > 0) {
        rev = rev * 10 + (num % 10); 
        num /= 10;                   
    }
    return rev;
}

bool isPalindrome(int num) {
    return (num == reverseNumber(num)); 
}

int main() {
    int num, choice;

    
    cout << "Enter a number: ";
    cin >> num;

    
    cout << "\nMenu\n";
    cout << "1. Sum of all digits\n";
    cout << "2. Number in reverse order\n";
    cout << "3. Check if palindrome\n";
    cout << "Enter your choice (1-3): ";
    cin >> choice;

    
    switch (choice) {
        case 1:
            cout << "Sum of all digits: " << sumOfDigits(num) << endl;
            break;
        case 2:
            cout << "Number in reverse order: " << reverseNumber(num) << endl;
            break;
        case 3:
            if (isPalindrome(num))
                cout << num << " is a Palindrome Number." << endl;
            else
                cout << num << " is NOT a Palindrome Number." << endl;
            break;
        default:
            cout << "Invalid choice! Please select 1, 2, or 3." << endl;
    }

    return 0;
}
