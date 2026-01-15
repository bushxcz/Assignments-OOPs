#include <iostream>
#include <fstream>
using namespace std;

struct Data {
    int x;
};

int main() {
    Data d = {5};
    ofstream f("data.dat", ios::binary);
    f.write((char*)&d, sizeof(d));
    f.close();

    Data d2;
    ifstream fin("data.dat", ios::binary);
    fin.read((char*)&d2, sizeof(d2));
    cout << d2.x;
}
