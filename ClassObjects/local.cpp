#include <iostream>
using namespace std;

class Test {
    int a;
public:
    void set(int a) {
        this->a = a;
    }
    void show() {
        cout << a;
    }
};

int main() {
    Test t;
    t.set(5);
    t.show();
}
