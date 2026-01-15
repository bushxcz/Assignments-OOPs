#include <iostream>
using namespace std;

int main() {
    char str[100];
    cin >> str;

    int len = 0;
    while(str[len] != '\0')
        len++;

    cout << "Length = " << len;
    return 0;
}
