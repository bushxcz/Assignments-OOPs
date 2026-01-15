#include <iostream>
using namespace std;

class Demo {
    int x = 10;
public:
    friend void show(Demo);
};

void show(Demo d) {
    cout << d.x;
}

int main() {
    Demo d;
    show(d);
}
