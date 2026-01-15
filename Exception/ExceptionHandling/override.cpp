#include <iostream>
using namespace std;

class A {
public:
    virtual void show() {
        throw 10;
    }
};

class B : public A {
public:
    void show() {
        throw 20;
    }
};

int main() {
    A* p = new B();
    try {
        p->show();
    }
    catch(int x) {
        cout << x;
    }
}
