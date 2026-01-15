#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream f("data.txt");
    string s;
    while(f >> s)
        cout << s << " ";
}
