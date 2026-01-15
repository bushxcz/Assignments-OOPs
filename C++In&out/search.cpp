#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream f("stud.txt");
    int x, key;
    cin >> key;
    while(f >> x) {
        if(x == key)
            cout << "Found";
    }
}
