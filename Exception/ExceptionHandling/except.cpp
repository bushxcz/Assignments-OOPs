#include <iostream>
using namespace std;

int main() {
    try {
        int x = 1;
        if(x == 1) throw x;
        if(x == 2) throw "Error";
    }
    catch(int i) {
        cout << "Integer caught\n";
    }
    catch(const char* s) {
        cout << "String caught\n";
    }
}
