
#include <iostream>
using namespace std;

int main() {
    try {
        throw "Error occurred!";
    }
    catch(const char* msg) {
        cout << msg;
    }
}
