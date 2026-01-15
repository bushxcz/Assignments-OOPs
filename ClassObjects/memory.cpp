#include <iostream>
using namespace std;

class Demo {
public:
    int *p;
    Demo() {
        p = new int;
        *p = 10;
    }
    void show() {
        cout << *p;
    }
};

int main() {
    Demo d;
    d.show();
    return 0;
}
