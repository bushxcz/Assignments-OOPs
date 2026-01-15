#include <iostream>
using namespace std;

class Complex {
    int a, b;
public:
    Complex(int x, int y) { a = x; b = y; }
    friend Complex add(Complex, Complex);
    void show() { cout << a << "+" << b << "i"; }
};

Complex add(Complex c1, Complex c2) {
    return Complex(c1.a + c2.a, c1.b + c2.b);
}

int main() {
    Complex c1(2,3), c2(4,5);
    Complex c3 = add(c1, c2);
    c3.show();
}
