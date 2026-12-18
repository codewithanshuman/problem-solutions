#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, x0;
    cin >> n >> x0;
    int L = 0, R = 1000;
    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;
        if (a > b) swap(a, b);
        L = max(L, a);
        R = min(R, b);
    }
    if (L > R) {
        cout << -1 << endl;
    } else {
        cout << max({L - x0, x0 - R, 0}) << endl;
    }
    return 0;
}
