#include <iostream>
using namespace std;

class Demo {
public:
    Demo() {
        cout << "No argument\n";
    }
    Demo(int a) {
        cout << "One argument\n";
    }
    Demo(int a, int b) {
        cout << "Two arguments\n";
    }
};

int main() {
    Demo d1;
    Demo d2(5);
    Demo d3(3,4);
    return 0;
}
