#include <iostream>
using namespace std;

int main() {
    
    int a = 10;
    int b = 4;

    cout << "Before swapping: " << endl;
    cout << "a = " << a << ", b = " << b << endl;

    // Swapping without using a temporary variable
    a = a + b; // a now becomes 14
    b = a - b; // b becomes 10
    a = a - b; // a becomes 4
    cout << "After swapping without using temporary variable: " << endl;
    cout << "a = " << a << ", b = " << b << endl;
}