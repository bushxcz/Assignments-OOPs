#include <iostream>
using namespace std;

class A {
protected:
    int x = 20;
};

class B : protected A {
public:
    void show() {
        cout << x;
    }
};

int main() {
    B obj;
    obj.show();
}
