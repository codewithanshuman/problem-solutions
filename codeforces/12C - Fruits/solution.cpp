#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> price(n);
    for (int &p : price) cin >> p;
    sort(price.begin(), price.end());

    map<string, int> freq;
    for (int i = 0; i < m; i++) {
        string s;
        cin >> s;
        freq[s]++;
    }

    vector<int> cnt;
    for (auto &kv : freq) cnt.push_back(kv.second);
    sort(cnt.rbegin(), cnt.rend());

    int mn = 0, mx = 0;
    for (int i = 0; i < (int)cnt.size(); i++) {
        mn += cnt[i] * price[i];
        mx += cnt[i] * price[n - 1 - i];
    }

    cout << mn << " " << mx << endl;
}
