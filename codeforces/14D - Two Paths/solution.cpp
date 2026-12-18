#include <bits/stdc++.h>
using namespace std;

int n;
vector<int> g[205];


pair<int,int> bfs(int s, int a, int b) {
    vector<int> d(n + 1, -1);
    queue<int> q;
    q.push(s);
    d[s] = 0;
    int far = s;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        if (d[u] > d[far]) far = u;
        for (int v : g[u]) {
            if ((u == a && v == b) || (u == b && v == a)) continue;
            if (d[v] == -1) {
                d[v] = d[u] + 1;
                q.push(v);
            }
        }
    }
    return {far, d[far]};
}

int diameter(int s, int a, int b) {
    int u = bfs(s, a, b).first;
    return bfs(u, a, b).second;
}

int main() {
    cin >> n;
    vector<pair<int,int>> edges;
    for (int i = 0; i < n - 1; i++) {
        int a, b;
        cin >> a >> b;
        g[a].push_back(b);
        g[b].push_back(a);
        edges.push_back({a, b});
    }
    int ans = 0;
    for (auto [a, b] : edges) {
        ans = max(ans, diameter(a, a, b) * diameter(b, a, b));
    }
    cout << ans << endl;
    return 0;
}
