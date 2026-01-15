#include <iostream>
using namespace std;

int main() {

    float radius, area,base,height,length,width;
    const float pi = 3.14;

    int choice;
    cout << "Choose the shape to calculate area:" << endl;
    cout << "1. Circle" << endl;
    cout << "2. Triangle" << endl;
    cout << "3. Rectangle" << endl;
    cout << "Enter your choice (1-3): ";
    cin >> choice;

    switch(choice) {
        case 1:
            cout << "Enter radius of the circle: ";
            cin >> radius;
            area = pi * radius * radius;
            cout << "Area of the circle: " << area << endl;
            break;
        case 2:
            cout << "Enter base and height of the triangle: ";
            cin >> base >> height;
            area = 0.5 * base * height;
            cout << "Area of the triangle: " << area << endl;
            break;
        case 3:
            cout << "Enter length and width of the rectangle: ";
            cin >> length >> width;
            area = length * width;
            cout << "Area of the rectangle: " << area << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
    }

    return 0;
}