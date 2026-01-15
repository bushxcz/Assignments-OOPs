#include <iostream>
using namespace std;

int main() {
    try {
        int* p = new int[1000000000];  // Attempt to allocate ~4GB
        cout << "Memory allocated successfully" << endl;
        delete[] p;
    }
    catch (bad_alloc &e) {
        cout << "Memory allocation failed: " << e.what() << endl;
    }
    return 0;
}
