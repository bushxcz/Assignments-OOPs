#include <iostream>
using namespace std;

int main() {
   
    const int a = 10;
    const float pi = 3.14;
    const char grade = 'A';

    cout << "Demonstration of const keyword in C++:" << endl;

    cout << "Value of a: " << a << endl;
    cout << "Value of pi: " << pi << endl;
    cout << "Value of grade: " << grade << endl;
    // a = 20; // Uncommenting this line will cause a compilation error because 'a' is a constant.

    return 0;
}