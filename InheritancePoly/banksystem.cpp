#include <iostream>
using namespace std;

class Bank {
    int accNo;
    float balance;
public:
    void input() {
        cin >> accNo >> balance;
    }
    void display() {
        cout << accNo << " " << balance;
    }
};

int main() {
    Bank b;
    b.input();
    b.display();
}
