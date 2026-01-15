#include <iostream>
using namespace std;

class Demo {
public:
    Demo(int x) {
        if(x == 0)
            throw "Invalid value";
    }
};

int main() {
    try {
        Demo d(0);
    }
    catch(const char* msg) {
        cout << msg;
    }
}
