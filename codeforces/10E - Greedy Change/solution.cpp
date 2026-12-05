#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int n;
ll a[405];

ll greedyCount(ll x) {
    ll cnt = 0;
    for (int k = 0; k < n; k++) {
        cnt += x / a[k];
        x %= a[k];
    }
    return cnt;
}

int main() {
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%lld", &a[i]);

    ll best = LLONG_MAX;
    for (int i = 1; i < n; i++) {
        
        vector<ll> c(n, 0);
        ll rem = a[i - 1] - 1;
        for (int k = i; k < n; k++) {
            c[k] = rem / a[k];
            rem %= a[k];
        }
        ll sum = 0, coins = 0;
        for (int j = i; j < n; j++) {
            ll x = sum + (c[j] + 1) * a[j];
            ll altCoins = coins + c[j] + 1;
            if (greedyCount(x) > altCoins) best = min(best, x);
            sum += c[j] * a[j];
            coins += c[j];
        }
    }
    if (best == LLONG_MAX) puts("-1");
    else printf("%lld\n", best);
    return 0;
}
