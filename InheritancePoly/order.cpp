#include <iostream>
using namespace std;

class A {
public:
    A() { cout << "A Constructor\n"; }
};

class B : public A {
public:
    B() { cout << "B Constructor\n"; }
};

int main() {
    B obj;
}
