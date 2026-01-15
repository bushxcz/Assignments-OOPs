#include <iostream>
using namespace std;

class Product {
    int id;
    int qty;
public:
    void input() {
        cin >> id >> qty;
    }
    void show() {
        cout << id << " " << qty;
    }
};

int main() {
    Product p;
    p.input();
    p.show();
}
