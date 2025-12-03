#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout("a.txt");
    ofstream fout2("b.txt");
    ifstream fa("a.txt");
    ifstream fb("b.txt");
    fout<<1<<" "<<3;
    fout.close();
    fout2<<2<<" "<<6;
    fout2.close();
    if (!fa || !fb) {
        cerr << "Could not open a.txt or b.txt\n";
        return 1;
    }

    int x;
    int count = 0;

    while (fa >> x) count++;
    while (fb >> x) count++;

    cout << count << endl;
    return 0;
}
