#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int roll;
    cin >> roll;
    ofstream f("stud.txt");
    f << roll;
    f.close();
}
