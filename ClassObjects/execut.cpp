#include <iostream>
using namespace std;

class A {
public:
    A() {
        cout << "Class A Constructor\n";
    }
};

class B : public A {
public:
    B() {
        cout << "Class B Constructor\n";
    }
};

int main() {
    B obj;
    return 0;
}
