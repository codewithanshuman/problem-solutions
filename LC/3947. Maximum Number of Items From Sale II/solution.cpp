class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> cnt(n + 1, 0);
        for (auto& it : items) cnt[it[0]]++;
        vector<int> M(n + 1, 0);
        for (int f = 1; f <= n; f++)
            for (int k = f; k <= n; k += f)
                M[f] += cnt[k];
        vector<pair<long long, long long>> v;
        long long m = LLONG_MAX;
        for (auto& it : items) {
            v.push_back({it[1], M[it[0]] - 1});
            m = min(m, (long long)it[1]);



        }

        sort(v.begin(), v.end());
        long long R = budget, ans = 0;
        for (auto& [p, d] : v) {
            if (p >= 2 * m) break;
            long long t = min(d, R / p);
            R -= t * p;
            ans += 2 * t;
            if (t < d) break;
        }

        ans += R / m;
        return (int)ans;
    }
};
