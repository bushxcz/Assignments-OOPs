#include <iostream>
using namespace std;

int main() {
    int arr[3] = {1,2,3};
    int i = 5;

    try {
        if(i >= 3)
            throw i;
        cout << arr[i];
    }
    catch(int) {
        cout << "Array index out of bound";
    }
}
