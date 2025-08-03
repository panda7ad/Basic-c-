// Following is the menu to be displayed to the user. On selecting a choice display appropriate result. Number should be accepted from the user.
// Menu 
// GCD of two Numbers 
// LCM of two Numbers
// To calculate the root of a Quadratic Equation

#include <iostream>
#include <cmath>

using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int lcm(int a, int b) {
    return (a * b) / gcd(a, b);
}

void quadraticRoots(double a, double b, double c) {
    double discriminant = b * b - 4 * a * c;
    
    if (discriminant > 0) {
        double root1 = (-b + sqrt(discriminant)) / (2 * a);
        double root2 = (-b - sqrt(discriminant)) / (2 * a);
        cout << "Roots are real and distinct: " << root1 << " , " << root2 << endl;
    } 
    else if (discriminant == 0) {
        double root = -b / (2 * a);
        cout << "Roots are real and equal: " << root << endl;
    } 
    else {
        double realPart = -b / (2 * a);
        double imagPart = sqrt(-discriminant) / (2 * a);
        cout << "Roots are complex: " << realPart << " + " << imagPart << "i , " 
             << realPart << " - " << imagPart << "i" << endl;
    }
}

int main() {
    int choice;
    
    cout << "Menu" << endl;
    cout << "1. GCD of two numbers" << endl;
    cout << "2. LCM of two numbers" << endl;
    cout << "3. Calculate the roots of a Quadratic Equation" << endl;
    cout << "Enter your choice (1-3): ";
    cin >> choice;

    switch (choice) {
        case 1: {
            int num1, num2;
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "GCD of " << num1 << " and " << num2 << " is: " << gcd(num1, num2) << endl;
            break;
        }
        case 2: {
            int num1, num2;
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
            cout << "LCM of " << num1 << " and " << num2 << " is: " << lcm(num1, num2) << endl;
            break;
        }
        case 3: {
            double a, b, c;
            cout << "Enter coefficients a, b, and c (for ax² + bx + c = 0): ";
            cin >> a >> b >> c;
            quadraticRoots(a, b, c);
            break;
        }
        default:
            cout << "Invalid choice! Please select 1, 2, or 3." << endl;
    }

    return 0;
}
