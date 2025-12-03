#include <iostream>
#include <fstream>
#include <limits>
using namespace std;

int main() {
    ofstream fout("numbers.txt");
    ifstream fin("numbers.txt");
    if (!fin) {
        cerr << "Could not open numbers.txt\n";
        return 1;
    }
    fout<<3<<" "<<9<<" "<<1<<" "<<7;
    fout.close();
    int x;
    bool first = true;
    int maxVal = 0;

    while (fin >> x) {
        if (first) {
            maxVal = x;
            first = false;
        } else if (x > maxVal) {
            maxVal = x;
        }
    }

    if (first) {

        cerr << "File is empty\n";
        return 1;
    }

    cout << maxVal << endl;
    return 0;
}
