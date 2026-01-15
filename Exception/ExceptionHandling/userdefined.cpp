#include <iostream>
using namespace std;

class MyException {
};

int main() {
    try {
        throw MyException();
    }
    catch(MyException) {
        cout << "User-defined exception caught";
    }
}
