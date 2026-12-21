#include <iostream>
#include <string>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    char prev = ' ';
    bool ok = true;

    for (int i = 0; i < n; i++) {
        string row;
        cin >> row;
        if (row != string(m, row[0]) || row[0] == prev) ok = false;
        prev = row[0];
    }

    cout << (ok ? "YES" : "NO") << endl;
}
