#include <iostream>
using namespace std;

int main() {
    try {
        throw 'A';
    }
    catch(int) {
        cout << "Integer\n";
    }
    catch(char) {
        cout << "Character\n";
    }
    catch(...) {
        cout << "Other\n";
    }
}
