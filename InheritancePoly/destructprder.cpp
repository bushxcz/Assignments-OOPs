#include <iostream>
using namespace std;

class A {
public:
    ~A() { cout << "A Destructor\n"; }
};

class B : public A {
public:
    ~B() { cout << "B Destructor\n"; }
};

int main() {
    B obj;
}
