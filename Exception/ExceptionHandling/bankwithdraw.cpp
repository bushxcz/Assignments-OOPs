#include <iostream>
using namespace std;

int main() {
    int balance = 1000, withdraw = 2000;

    try {
        if(withdraw > balance)
            throw "Insufficient balance";
    }
    catch(const char* msg) {
        cout << msg;
    }
}
