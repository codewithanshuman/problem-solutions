// and this is the last CF problem of 2026
// also the 2026 last github commit, and also happy new year!!

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    for (int i = 0, q; i < n; i++) cin >> q; 

    int m;
    cin >> m;
    vector<int> best(n + 1, INT_MAX);
    while (m--) {
        int a, b, c;
        cin >> a >> b >> c;
        best[b] = min(best[b], c);
    }

    long long total = 0;
    int roots = 0;
    for (int i = 1; i <= n; i++) {
        if (best[i] == INT_MAX) roots++;
        else total += best[i];
    }

    cout << (roots == 1 ? total : -1) << '\n';
}
