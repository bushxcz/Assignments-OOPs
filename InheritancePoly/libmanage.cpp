#include <iostream>
using namespace std;

class Book {
    int id;
    string name;
public:
    void input() {
        cin >> id >> name;
    }
    void show() {
        cout << id << " " << name;
    }
};

int main() {
    Book b;
    b.input();
    b.show();
}
