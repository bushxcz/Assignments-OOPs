#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int x;

    // ostream → cout
    cout << "Enter a number: ";

    // istream → cin
    cin >> x;

    // ofstream → output file stream
    ofstream fout("test.txt");
    fout << "Number = " << x;
    fout.close();

    // ifstream → input file stream
    ifstream fin("test.txt");
    string s;
    while(fin >> s)
        cout << s << " ";
    fin.close();

    return 0;
}
