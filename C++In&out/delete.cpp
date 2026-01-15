#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream fin("data.txt");
    ofstream fout("temp.txt");

    int num, del;
    cout << "Enter number to delete: ";
    cin >> del;

    while (fin >> num) {
        if (num != del) {
            fout << num << endl;
        }
    }

    fin.close();
    fout.close();

    remove("data.txt");
    rename("temp.txt", "data.txt");

    cout << "Record deleted successfully";
}
