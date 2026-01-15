#include <iostream>
using namespace std;

class A {
public:
    virtual void show() {
        cout << "A\n";
    }
};

class B : public A {
public:
    void show() {
        cout << "B\n";
    }
};

int main() {
    A* arr[2];
    arr[0] = new A();
    arr[1] = new B();

    arr[0]->show();
    arr[1]->show();
}
