#include <iostream>
using namespace std;

class Sample {
public:
    int x;
};

int main() {
    Sample s;
    s.x = 10;
    cout << s.x;
    return 0;
}
