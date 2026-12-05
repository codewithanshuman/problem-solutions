#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    scanf("%d", &n);
    vector<long long> a(n);
    for (auto &x : a) scanf("%lld", &x);
    scanf("%d", &m);
    vector<long long> b(m);
    for (auto &x : b) scanf("%lld", &x);

    vector<int> dp(m, 0), prv(m, -1);

    for (int i = 0; i < n; i++) {
        int best = 0, bestIdx = -1;
        for (int j = 0; j < m; j++) {
            if (a[i] == b[j] && best + 1 > dp[j]) {
                dp[j] = best + 1;
                prv[j] = bestIdx;
            }
            if (b[j] < a[i] && dp[j] > best) {
                best = dp[j];
                bestIdx = j;
            }
        }
    }

    int len = 0, end = -1;
    for (int j = 0; j < m; j++)
        if (dp[j] > len) { len = dp[j]; end = j; }

    printf("%d\n", len);
    vector<long long> res;
    for (int j = end; j != -1; j = prv[j]) res.push_back(b[j]);
    reverse(res.begin(), res.end());
    for (long long x : res) printf("%lld ", x);
    printf("\n");
    return 0;
}
