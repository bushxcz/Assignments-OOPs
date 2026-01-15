#include <iostream>
using namespace std;

class Demo {
public:
    void add(int a, int b) { cout << a + b << endl; }
    void add(double a, double b) { cout << a + b << endl; }
};

int main() {
    Demo d;
    d.add(2,3);
    d.add(2.5,3.5);
}
