#include <iostream>
using namespace std;

void test() throw(int) {
    throw 5;
}

int main() {
    try {
        test();
    }
    catch(int) {
        cout << "Integer exception";
    }
}
