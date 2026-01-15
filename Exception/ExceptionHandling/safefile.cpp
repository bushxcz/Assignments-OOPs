#include <iostream>
#include <fstream>
using namespace std;

int main() {
    try {
        ifstream f("nofile.txt");
        if(!f)
            throw "File not found";
    }
    catch(const char* msg) {
        cout << msg;
    }
}
