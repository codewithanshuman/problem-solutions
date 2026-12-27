#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<vector<double>> a(n, vector<double>(n));
    for (auto &row : a)
        for (auto &x : row)
            cin >> x;

    vector<double> dp(1 << n, 0.0);
    dp[(1 << n) - 1] = 1.0;

    for (int mask = (1 << n) - 1; mask > 0; mask--) {
        int k = __builtin_popcount(mask);
        if (k < 2 || dp[mask] == 0) continue;

        double p = dp[mask] / (k * (k - 1) / 2);

        for (int j = 0; j < n; j++) {
            if (!(mask >> j & 1)) continue;

            double eaten = 0;  
            for (int i = 0; i < n; i++)
                if (mask >> i & 1)
                    eaten += a[i][j];  

            dp[mask ^ (1 << j)] += p * eaten;
        }
    }

    cout << fixed << setprecision(6);
    for (int i = 0; i < n; i++)
        cout << dp[1 << i] << " ";
    cout << endl;
}
