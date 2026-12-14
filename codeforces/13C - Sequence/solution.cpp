#include <cstdio>
#include <queue>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    std::priority_queue<long long> pq;
    long long ans = 0;

    for (int i = 0; i < n; ++i) {
        long long x;
        scanf("%lld", &x);
        pq.push(x);

        if (pq.top() > x) {
            ans += pq.top() - x;
            pq.pop();
            pq.push(x);
        }
    }

    printf("%lld\n", ans);
}
