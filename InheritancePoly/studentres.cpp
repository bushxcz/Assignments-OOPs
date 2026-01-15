#include <iostream>
using namespace std;

class Student {
    int roll, m1, m2;
public:
    void input() {
        cin >> roll >> m1 >> m2;
    }
    void result() {
        cout << "Total = " << m1 + m2;
    }
};

int main() {
    Student s;
    s.input();
    s.result();
}
