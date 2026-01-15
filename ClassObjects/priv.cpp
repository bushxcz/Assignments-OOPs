#include <iostream>
using namespace std;

class Demo {
private:
    int a = 10;
public:
    int b = 20;
    void show() {
        cout << a << " " << b;
    }
};

int main() {
    Demo d;
    d.show();
    return 0;
}
