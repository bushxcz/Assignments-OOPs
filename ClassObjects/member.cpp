#include <iostream>
using namespace std;

class Test {
public:
    void display() {
        cout << "Hello from class!";
    }
};

int main() {
    Test t;
    t.display();
    return 0;
}
