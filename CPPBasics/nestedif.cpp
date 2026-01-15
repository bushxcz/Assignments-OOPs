#include <iostream>
using namespace std;

int main() {
    int a = 10;
    if (a > 0) {
        if (a % 2 == 0)
            cout << "Positive Even";
        else
            cout << "Positive Odd";
    }
    return 0;
}
