#include <iostream>
using namespace std;

class Area {
public:
    int l, b;
    void input() {
        cin >> l >> b;
    }
    void calc() {
        cout << "Area = " << l * b;
    }
};

int main() {
    Area a;
    a.input();
    a.calc();
    return 0;
}
