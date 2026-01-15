#include <iostream>
using namespace std;

int main() {
    try {
        try {
            throw 10;
        }
        catch(int) {
            cout << "Inner catch\n";
            throw;
        }
    }
    catch(int) {
        cout << "Outer catch\n";
    }
}
