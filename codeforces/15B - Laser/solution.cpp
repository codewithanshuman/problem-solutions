#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        long long n, m, x1, y1, x2, y2;
        scanf("%lld %lld %lld %lld %lld %lld", &n, &m, &x1, &y1, &x2, &y2);
        long long dx = llabs(x1 - x2), dy = llabs(y1 - y2);
        long long w = n - dx, h = m - dy;
        long long overlap = max(0LL, n - 2 * dx) * max(0LL, m - 2 * dy);
        long long melted = 2 * w * h - overlap;
        printf("%lld\n", n * m - melted);
    }
    return 0;
}
