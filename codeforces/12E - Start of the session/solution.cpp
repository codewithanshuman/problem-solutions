#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int m = n - 1;
    vector<vector<int>> a(n, vector<int>(n, 0));

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            if (i != j) a[i][j] = (i + j) % m + 1;
        }
        a[i][m] = a[m][i] = (2 * i) % m + 1;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << a[i][j] << (j + 1 < n ? ' ' : '\n');
        }
    }
    return 0;
}
