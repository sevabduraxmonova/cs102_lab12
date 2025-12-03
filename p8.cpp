#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream fout("text.txt");
    fout<<"a\n"<<"b\n";
    fout.close();
    ifstream fin("text.txt");

    if (!fin) {
        cerr << "Could not open text.txt\n";
        return 1;
    }

    int lines = 0;
    string line;
    while (getline(fin, line)) {
        lines++;
    }

    cout << lines << endl;

    return 0;
}
