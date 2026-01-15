#include <iostream>
using namespace std;

class Cart {
    int items;
public:
    void add(int x) {
        items = x;
    }
    void show() {
        cout << "Items: " << items;
    }
};

int main() {
    Cart c;
    c.add(5);
    c.show();
}
