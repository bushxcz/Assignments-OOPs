#include <iostream>
using namespace std;

int main() {
    int a = 5;
    try {
        if(a < 10)
            throw a;
    }
    catch(int x) {
        cout << "Integer exception: " << x;
    }
}
