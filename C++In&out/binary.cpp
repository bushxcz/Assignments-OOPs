#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int x = 10;
    ofstream f("bin.dat", ios::binary);
    f.write((char*)&x, sizeof(x));
    f.close();

    int y;
    ifstream fin("bin.dat", ios::binary);
    fin.read((char*)&y, sizeof(y));
    cout << y;
}
