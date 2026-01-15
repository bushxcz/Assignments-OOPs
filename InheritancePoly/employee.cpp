#include <iostream>
using namespace std;

class Employee {
public:
    int id;
    void input() { cin >> id; }
};

class Salary : public Employee {
public:
    float basic;
    void getSalary() { cin >> basic; }
    void show() {
        cout << id << " " << basic;
    }
};

int main() {
    Salary s;
    s.input();
    s.getSalary();
    s.show();
}
