#include <iostream>
using namespace std;

class Compare {
public:
    int x;
};

int main() {
    Compare a, b;
    cin >> a.x >> b.x;

    if(a.x > b.x)
        cout << "First is greater";
    else
        cout << "Second is greater";

    return 0;
}
