#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    int n, m, a, b;
    scanf("%d %d %d %d", &n, &m, &a, &b);
    vector<int> h(n * m);
    for (auto &x : h) scanf("%d", &x);
    int R = n - a + 1, C = m - b + 1;


    vector<ll> S((n + 1) * (m + 1), 0);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            S[(i + 1) * (m + 1) + j + 1] = h[i * m + j] + S[i * (m + 1) + j + 1]
                                          + S[(i + 1) * (m + 1) + j] - S[i * (m + 1) + j];

   
    vector<int> hm(n * C), dq(max(n, m) + 1);
    for (int i = 0; i < n; i++) {
        int hd = 0, tl = 0;
        for (int j = 0; j < m; j++) {
            while (tl > hd && h[i * m + dq[tl - 1]] >= h[i * m + j]) tl--;
            dq[tl++] = j;
            if (dq[hd] <= j - b) hd++;
            if (j >= b - 1) hm[i * C + j - b + 1] = h[i * m + dq[hd]];
        }
    }

    vector<int> vm(R * C);
    for (int j = 0; j < C; j++) {
        int hd = 0, tl = 0;
        for (int i = 0; i < n; i++) {
            while (tl > hd && hm[dq[tl - 1] * C + j] >= hm[i * C + j]) tl--;
            dq[tl++] = i;
            if (dq[hd] <= i - a) hd++;
            if (i >= a - 1) vm[(i - a + 1) * C + j] = hm[dq[hd] * C + j];
        }
    }

    int RC = R * C;
    vector<pair<ll, int>> ord(RC);
    for (int i = 0; i < R; i++)
        for (int j = 0; j < C; j++) {
            ll s = S[(i + a) * (m + 1) + j + b] - S[i * (m + 1) + j + b]
                 - S[(i + a) * (m + 1) + j] + S[i * (m + 1) + j];
            ord[i * C + j] = {s - (ll)vm[i * C + j] * a * b, i * C + j};
        }
    sort(ord.begin(), ord.end());   

    vector<char> valid(RC, 1);
    string out;
    int cnt = 0;
    for (auto &p : ord) {
        int idx = p.second;
        if (!valid[idx]) continue;
        int i = idx / C, j = idx % C;
        cnt++;
        out += to_string(i + 1) + " " + to_string(j + 1) + " " + to_string(p.first) + "\n";
        for (int r = max(0, i - a + 1); r < min(R, i + a); r++)
            for (int c = max(0, j - b + 1); c < min(C, j + b); c++)
                valid[r * C + c] = 0;
    }
    printf("%d\n%s", cnt, out.c_str());
}
