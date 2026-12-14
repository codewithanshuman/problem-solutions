#include <cstdio>
#include <vector>
#include <algorithm>
#include <utility>

typedef long long ll;

static int cnt[505][505];

int main() {
    int n, m;
    if (scanf("%d %d", &n, &m) != 2) return 0;

    std::vector<std::pair<ll, ll>> r(n), b(m);
    for (auto& p : r) scanf("%lld %lld", &p.first, &p.second);
    for (auto& p : b) scanf("%lld %lld", &p.first, &p.second);

    std::sort(r.begin(), r.end());

    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            ll dx = r[j].first - r[i].first;
            ll dy = r[j].second - r[i].second;

            for (const auto& p : b) {
                if (p.first < r[i].first || p.first >= r[j].first) continue;

               
                if (dx * (p.second - r[i].second) < dy * (p.first - r[i].first))
                    ++cnt[i][j];
            }
        }
    }

    ll ans = 0;
    for (int i = 0; i < n; ++i)
        for (int j = i + 1; j < n; ++j)
            for (int k = j + 1; k < n; ++k)
                if (cnt[i][j] + cnt[j][k] == cnt[i][k])
                    ++ans;

    printf("%lld\n", ans);
}
