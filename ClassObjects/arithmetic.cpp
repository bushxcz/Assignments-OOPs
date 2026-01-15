#include <iostream>
using namespace std;

class Calc {
public:
    int a, b;
    void input() {
        cin >> a >> b;
    }
    void add() { cout << a + b << endl; }
    void sub() { cout << a - b << endl; }
    void mul() { cout << a * b << endl; }
    void div() { cout << a / b << endl; }
};

int main() {
    Calc c;
    c.input();
    c.add();
    c.sub();
    c.mul();
    c.div();
    return 0;
}
