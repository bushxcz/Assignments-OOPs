#include <iostream>
using namespace std;

int main() {
    string user = "admin", pass = "123";
    string u, p;

    cin >> u >> p;

    try {
        if(u != user || p != pass)
            throw "Login failed";
        cout << "Login successful";
    }
    catch(const char* msg) {
        cout << msg;
    }
}
