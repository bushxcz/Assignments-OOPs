#include <iostream>
using namespace std;

class Customer {
    int id;
    float amount;
public:
    void input() {
        cin >> id >> amount;
    }
    void bill() {
        cout << "Total Bill = " << amount;
    }
};

int main() {
    Customer c;
    c.input();
    c.bill();
}
