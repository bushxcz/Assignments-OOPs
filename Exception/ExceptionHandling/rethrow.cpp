#include <iostream>
using namespace std;

void test() {
    try {
        throw 10;
    }
    catch(int) {
        cout << "Caught in test\n";
        throw;
    }
}

int main() {
    try {
        test();
    }
    catch(int) {
        cout << "Caught in main";
    }
}
