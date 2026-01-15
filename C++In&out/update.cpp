#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream fin("data.txt");
    ofstream fout("temp.txt");

    int num, oldVal, newVal;
    cout << "Enter value to update: ";
    cin >> oldVal;
    cout << "Enter new value: ";
    cin >> newVal;

    while (fin >> num) {
        if (num == oldVal)
            fout << newVal << endl;
        else
            fout << num << endl;
    }

    fin.close();
    fout.close();

    remove("data.txt");
    rename("temp.txt", "data.txt");

    cout << "Record updated successfully";
}
