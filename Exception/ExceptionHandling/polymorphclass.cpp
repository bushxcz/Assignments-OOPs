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
        throw "Error";
    }
};

int main() {
    A* p = new B();
    try {
        p->show();
    }
    catch(...) {
        cout << "Exception caught";
    }
}
