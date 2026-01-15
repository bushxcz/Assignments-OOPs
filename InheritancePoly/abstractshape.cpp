#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0;
};

class Square : public Shape {
public:
    void area() {
        cout << "Area = side * side\n";
    }
};

int main() {
    Square s;
    s.area();
}
