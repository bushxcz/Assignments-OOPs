#include <iostream>
#include <sstream>
using namespace std;

int main() {
    string s = "123";
    stringstream ss(s);
    int x;
    ss >> x;
    cout << x;
}
