#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int N;
    cin >> N;

    ofstream fout("count.txt");
    if (!fout) {
        cerr << "Could not open count.txt\n";
        return 1;
    }

    for (int i = 1; i <= N; ++i) {
        fout << i;
        if (i < N) fout << ' ';
    }

    return 0;
}
