#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, K;
    cin >> N >> K;
    int c = (K + 1) / 2;


    vector<vector<bool>> taken(K + 2, vector<bool>(K + 2, false));

   
    vector<int> pre(K + 1, 0);
    for (int y = 1; y <= K; y++) pre[y] = pre[y - 1] + abs(y - c);

    while (N--) {
        int M;
        cin >> M;

        int bestCost = INT_MAX, bx = -1, bl = -1;
        for (int x = 1; x <= K; x++) {
        
            for (int yl = 1; yl + M - 1 <= K; yl++) {
                int yr = yl + M - 1;
                bool ok = true;
                for (int y = yl; y <= yr; y++)
                    if (taken[x][y]) { ok = false; break; }
                if (!ok) continue;

                int cost = M * abs(x - c) + pre[yr] - pre[yl - 1];
                
                if (cost < bestCost) {
                    bestCost = cost;
                    bx = x;
                    bl = yl;
                }
            }
        }

        if (bx == -1) {
            cout << -1 << "\n";
        } else {
            for (int y = bl; y < bl + M; y++) taken[bx][y] = true;
            cout << bx << " " << bl << " " << bl + M - 1 << "\n";
        }
    }
    return 0;
}
