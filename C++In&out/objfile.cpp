#include <iostream>
#include <fstream>
using namespace std;

class Student {
public:
    int roll;
};

int main() {
    Student s = {1};
    ofstream f("obj.dat", ios::binary);
    f.write((char*)&s, sizeof(s));
    f.close();

    Student s2;
    ifstream fin("obj.dat", ios::binary);
    fin.read((char*)&s2, sizeof(s2));
    cout << s2.roll;
}
