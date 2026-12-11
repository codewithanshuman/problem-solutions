#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<array<int, 3>> a(n);
    for (int k = 0; k < 3; k++)
        for (int i = 0; i < n; i++)
            cin >> a[i][k];

    vector<int> v(n);
    for (int i = 0; i < n; i++) v[i] = a[i][1];
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    int m = v.size();

    sort(a.begin(), a.end(), [](const array<int, 3> &x, const array<int, 3> &y) {
        if (x[0] != y[0]) return x[0] > y[0];
        return x[1] < y[1];
    });

    vector<int> bit(m + 1, -1);
    int ans = 0;

    for (auto &p : a) {

        int pos = m - (lower_bound(v.begin(), v.end(), p[1]) - v.begin());

        int best = -1;
        for (int i = pos - 1; i > 0; i -= i & -i)
            best = max(best, bit[i]);
        if (best > p[2]) ans++;

        for (int i = pos; i <= m; i += i & -i)
            bit[i] = max(bit[i], p[2]);
    }

    cout << ans << '\n';
}
