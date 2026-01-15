#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double num = 123.456789;

    cout << "Default: " << num << endl;
    cout << "Set precision (2): " << setprecision(2) << num << endl;
    cout << "Fixed with precision (3): " << fixed << setprecision(3) << num << endl;

    cout << setw(10) << num << endl;
    cout << setfill('*') << setw(10) << num << endl;

    cout << left << setw(10) << num << endl;
    cout << right << setw(10) << num << endl;

    return 0;
}
