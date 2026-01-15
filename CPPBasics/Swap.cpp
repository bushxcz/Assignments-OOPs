#include <iostream>
using namespace std;

int main() {

    int a = 10;
    int b = 4;
    int temp;

    cout << "Before swapping: " << endl;
    cout << "a = " << a << ", b = " << b << endl;

    // Swapping using a temporary variable
    temp = a;
    a = b;
    b = temp;
    cout << "After swapping using temporary variable: " << endl;
    cout << "a = " << a << ", b = " << b << endl;
    
}