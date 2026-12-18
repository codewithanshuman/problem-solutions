#include <bits/stdc++.h>
using namespace std;

long long dp[21][5][5][12][12];

int main() {
    int n, t;
    cin >> n >> t;

    
    for (int b = 1; b <= 4; b++)
        for (int a = 1; a <= 4; a++)
            if (a != b) dp[2][a][b][0][0] = 1;

    for (int i = 2; i < n; i++)
        for (int a = 1; a <= 4; a++)
            for (int b = 1; b <= 4; b++)
                for (int h = 0; h <= t; h++)
                    for (int v = 0; v <= t; v++) {
                        long long cur = dp[i][a][b][h][v];
                        if (!cur) continue;
                        for (int c = 1; c <= 4; c++) {
                            if (c == a) continue;
                            int nh = h, nv = v;
                            if (b < a && a > c) nh++;
                            else if (b > a && a < c) nv++;
                            if (nh > t || nv > t - 1) continue;
                            dp[i + 1][c][a][nh][nv] += cur;
                        }
                    }

    long long ans = 0;
    for (int a = 1; a <= 4; a++)
        for (int b = 1; b <= 4; b++)
            ans += dp[n][a][b][t][t - 1];
    cout << ans << endl;
    return 0;
}
