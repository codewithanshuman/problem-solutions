#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, t;
    cin >> n >> t;
    vector<pair<int,int>> h(n);  
    for (int i = 0; i < n; i++) {
        int x, a;
        cin >> x >> a;
        h[i] = {2 * x - a, 2 * x + a};
    }
    sort(h.begin(), h.end());

    int ans = 2; 
    for (int i = 0; i + 1 < n; i++) {
        int gap = h[i + 1].first - h[i].second;
        if (gap == 2 * t) ans += 1;
        else if (gap > 2 * t) ans += 2;
    }
    cout << ans << endl;
    return 0;
}
