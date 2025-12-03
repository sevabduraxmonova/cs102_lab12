#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout2("input.txt");
    ifstream fin("input.txt");
    fout2<<1<<" "<<4<<" "<<7<<" "<<10;
    fout2.close();
    if (!fin) {
        cerr << "Could not open input.txt\n";
        return 1;
    }

    ofstream fout("even.txt");
    if (!fout) {
        cerr << "Could not open even.txt\n";
        return 1;
    }

    int x;
    bool first = true;
    while (fin >> x) {
        if (x % 2 == 0) {
            if (!first) fout << ' ';
            fout << x;
            first = false;
        }
    }

    return 0;
}
