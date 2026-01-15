#include <iostream>
using namespace std;

class Demo {
public:
    Demo() {
        cout << "Default Constructor\n";
    }
    Demo(int a) {
        cout << "Parameterized Constructor\n";
    }
};

int main() {
    Demo d1;
    Demo d2(5);
    return 0;
}
