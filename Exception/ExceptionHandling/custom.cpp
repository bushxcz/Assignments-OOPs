#include <iostream>
using namespace std;

class StackOverflow {};

int main() {
    try {
        throw StackOverflow();
    }
    catch(StackOverflow) {
        cout << "Stack Overflow";
    }
}
