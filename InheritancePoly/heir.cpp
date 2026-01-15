#include <iostream>
using namespace std;

class A {
public:
    void showA() { cout << "A\n"; }
};

class B : public A {
};

class C : public A {
};

int main() {
    B b;
    C c;
    b.showA();
    c.showA();
}
