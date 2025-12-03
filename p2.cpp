#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    ofstream fout("message.txt");
    if (!fout) {
        cerr << "Could not open message.txt\n";
        return 1;
    }

    fout << s;
    return 0;
}
