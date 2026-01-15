#include <iostream>
using namespace std;

class Engine {
public:
    void start() {
        cout << "Engine started\n";
    }
};

class Car {
    Engine e;
public:
    void drive() {
        e.start();
        cout << "Car running\n";
    }
};

int main() {
    Car c;
    c.drive();
}
