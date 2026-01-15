#include <iostream>
using namespace std;

int main() {
    int a = 10;
    float b = 3.5;

    // Implicit Type Casting (Automatic)
    float result1 = a + b;  
    cout << "Implicit Type Casting:" << endl;
    cout << "int + float = " << result1 << endl;

    // Explicit Type Casting (Manual)
    int result2 = (int)b;  
    cout << "\nExplicit Type Casting:" << endl;
    cout << "float to int = " << result2 << endl;

    
    int x = 5, y = 2;
    float result3 = (float)x / y;  
    cout << "\nExplicit Type Casting in division:" << endl;
    cout << "5 / 2 = " << result3 << endl;

    return 0;
}