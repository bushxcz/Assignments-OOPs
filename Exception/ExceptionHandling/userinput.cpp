#include <iostream>
using namespace std;

int main() {
    int age;
    try {
        cin >> age;
        if(age < 0)
            throw age;
        cout << "Valid age";
    }
    catch(int) {
        cout << "Invalid age";
    }
}
