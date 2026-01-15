#include <iostream>
using namespace std;

class A {
public:
    int x = 10;
};

class B : private A {
public:
    void show() {
        cout << x;
    }
};

int main() {
    B obj;
    obj.show();
}
