#include <iostream>
using namespace std;

class Student {
public:
    int roll;
    void input() { cin >> roll; }
};

class Marks : public Student {
public:
    int m1, m2;
    void getMarks() { cin >> m1 >> m2; }
    void show() {
        cout << roll << " " << m1 + m2;
    }
};

int main() {
    Marks m;
    m.input();
    m.getMarks();
    m.show();
}
