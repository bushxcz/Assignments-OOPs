#include <iostream>
using namespace std;

class A {
public:
    virtual void fun() {
        cout << "Class A\n";
    }
};

class B : public A {
public:
    void fun() {
        cout << "Class B\n";
    }
};

int main() {
    A* p = new B();
    p->fun();
}
