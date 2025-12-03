#include <iostream>
#include <fstream>
using namespace std;

int main() {

    ofstream fout("input.txt");
    ifstream fin("input.txt");

    if (!fin) {
        cerr << "Could not open input.txt\n";
        return 1;
    }
    fout << 5 <<" "<< 20;
    fout.close();
    long long sum = 0;
    int x;
    while (fin >> x) {
        sum += x;
    }

    cout << sum << endl;


    return 0;
}
