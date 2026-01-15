#include <iostream>
using namespace std;

class Employee {
    int id;
    float salary;
public:
    void input() {
        cin >> id >> salary;
    }
    void display() {
        cout << id << " " << salary;
    }
};

int main() {
    Employee e;
    e.input();
    e.display();
}
