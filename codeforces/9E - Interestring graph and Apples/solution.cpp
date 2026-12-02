#include <bits/stdc++.h>
using namespace std;

int p[55];
int find(int x) { return p[x] == x ? x : p[x] = find(p[x]); }

int main() {
    int n, m;
    scanf("%d %d", &n, &m);
    vector<int> deg(n + 1, 0);
    for (int i = 1; i <= n; i++) p[i] = i;
    bool cyc = false;
    for (int i = 0; i < m; i++) {
        int x, y;
        scanf("%d %d", &x, &y);
        deg[x]++;
        deg[y]++;
        int a = find(x), b = find(y);
        if (a == b) cyc = true;
        else p[a] = b;
    }
    if (m > n) { puts("NO"); return 0; }
    for (int i = 1; i <= n; i++)
        if (deg[i] > 2) { puts("NO"); return 0; }
    if (m == n) {
        bool ok = true;
        for (int i = 1; i <= n; i++) {
            if (deg[i] != 2) ok = false;
            if (find(i) != find(1)) ok = false;
        }
        if (ok) puts("YES\n0");
        else puts("NO");
        return 0;
    }
    // m < n
    if (cyc) { puts("NO"); return 0; }

    vector<pair<int, int>> res;
    for (int i = 1; i <= n; i++)
        for (int j = i + 1; j <= n; j++) {
            if (deg[i] < 2 && deg[j] < 2 && find(i) != find(j)) {
                p[find(i)] = find(j);
                deg[i]++;
                deg[j]++;
                res.push_back({i, j});
            }
        }
    if (n == 1) {
        res.push_back({1, 1});
    } else {
        vector<int> ends;
        for (int i = 1; i <= n; i++)
            if (deg[i] < 2) ends.push_back(i);
        res.push_back({ends[0], ends[1]});
    }
    sort(res.begin(), res.end());
    printf("YES\n%d\n", (int)res.size());
    for (auto &e : res) printf("%d %d\n", e.first, e.second);
    return 0;
}
