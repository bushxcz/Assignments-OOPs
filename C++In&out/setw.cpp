#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double x = 3.14159;
    cout << setw(10) << x << endl;
    cout << setprecision(3) << x;
}
