#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int x;
    cin >> x;

    ofstream fout("log.txt", ios::app);  // open in append mode
    if (!fout) {
        cerr << "Could not open log.txt\n";
        return 1;
    }

    // You can choose space or newline; spec just says "append"
    fout << ' ' << x;

    return 0;
}
