#include <iostream>
using namespace std;

int main() {
    
    float Celsius;
    cout << "Enter temperature in Celsius: ";
    cin >> Celsius;

    float Fahrenheit = (Celsius * 9.0 / 5.0) + 32;

    cout << "Temperature in Fahrenheit: " << Fahrenheit << endl;

    return 0;
}