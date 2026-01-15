#include <iostream>
using namespace std;

class Employee {
public:
    int id;
    char name[50];
    float salary;

    void input() {
        cin >> id >> name >> salary;
    }

    void display() {
        cout << id << " " << name << " " << salary;
    }
};

int main() {
    Employee e;
    e.input();
    e.display();
    return 0;
}
