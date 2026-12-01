#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, h;
    cin >> n >> h;

    
    static unsigned long long dp[40][40];
    for (int j = 0; j <= n; j++) dp[0][j] = 1;

    for (int j = 1; j <= n; j++) {
        for (int i = 1; i <= n; i++) {
            unsigned long long s = 0;
            for (int k = 0; k < i; k++)
                s += dp[k][j - 1] * dp[i - 1 - k][j - 1];
            dp[i][j] = s;
        }
    }

    cout << dp[n][n] - dp[n][h - 1] << endl;
    return 0;
}
