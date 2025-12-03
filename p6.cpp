#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream fout2("source.txt");
    ifstream fin("source.txt");
    fout2<<"Hello";
    fout2.close();


    if (!fin) {
        cerr << "Could not open source.txt\n";
        return 1;
    }

    ofstream fout("copy.txt");

    if (!fout) {
        cerr << "Could not open copy.txt\n";
        return 1;
    }

    string line;
    while (getline(fin, line)) {
        fout << line;
        if (!fin.eof()) fout << '\n';
    }


    return 0;
}
