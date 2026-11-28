#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n;
int fixedBit[55];

ll countValid() {
   
    ll dp[2][2] = {{0, 0}, {0, 1}};
    dp[1][1] = 1;
    dp[0][0] = dp[0][1] = dp[1][0] = 0;
    for (int i = 0; i < n / 2; i++) {
        int j = n - 1 - i;
        ll nd[2][2] = {{0, 0}, {0, 0}};
        for (int e1 = 0; e1< 2; e1++)
            for (int e2 = 0; e2 < 2; e2++) {
                ll cur = dp[e1][e2];
                if (!cur) continue;
                for (int a = 0; a < 2; a++)
                    for (int b = 0; b < 2; b++) {
                        if (fixedBit[i] != -1 && fixedBit[i] != a) continue;
                        if (fixedBit[j] != -1 && fixedBit[j] != b) continue;
                        int n1 = e1, n2 = e2;
                        if (e1) {
                            if (a > b) continue;
                            if (a < b) n1 = 0;
                        }
                        if (e2) {
                            if (a == b) {
                                if (a == 1) continue;
                                n2 = 0;
                            }
                        }
                        nd[n1][n2] += cur;
                    }
            }
        memcpy(dp, nd, sizeof(dp));
    }
    ll res = 0;
    if (n % 2 == 1) {
        int m = n / 2;
        for (int e1 = 0; e1 < 2; e1++)
            for (int e2 = 0; e2 < 2; e2++) {
                ll cur = dp[e1][e2];
                if (!cur) continue;
                for (int c = 0; c < 2; c++) {
                    if (fixedBit[m] != -1 && fixedBit[m] != c) continue;
                    if (e2 && c == 1) continue;
                    res += cur;
                }
            }
    } else {
        for (int e1 = 0; e1 < 2; e1++)
            for (int e2 = 0; e2 < 2; e2++) res += dp[e1][e2];
    }
    return res;
}

int main() {
    ll k;
    cin >> n >> k;
    for (int i = 0; i < n; i++) fixedBit[i] = -1;
    fixedBit[0] = 0;
    ll total = countValid();
    k++; 
    if (k > total) {
        puts("-1");
        return 0;
    }
    for (int pos = 1; pos < n; pos++) {
        fixedBit[pos] = 0;
        ll c = countValid();
        if (k > c) {
            k -= c;
            fixedBit[pos] = 1;
        }
    }
    for (int i = 0; i < n; i++) putchar('0' + fixedBit[i]);
    putchar('\n');
    return 0;
}
