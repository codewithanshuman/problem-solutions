#include <bits/stdc++.h>
using namespace std;

int main() {
    
    vector<array<long long, 3>> H, V;
    for (int i = 0; i < 4; i++) {
        long long x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        if (y1 == y2 && x1 != x2) {
            H.push_back({y1, min(x1, x2), max(x1, x2)});
        } else if (x1 == x2 && y1 != y2) {
            V.push_back({x1, min(y1, y2), max(y1, y2)});
        } else {
            cout << "NO" << endl;
            return 0;
        }
    }
    if (H.size() != 2 || V.size() != 2) {
        cout << "NO" << endl;
        return 0;
    }
    sort(H.begin(), H.end());
    sort(V.begin(), V.end());

    bool ok = true;
    ok &= H[0][0] != H[1][0];                          
    ok &= V[0][0] != V[1][0];                          
    ok &= H[0][1] == H[1][1] && H[0][2] == H[1][2];    
    ok &= V[0][1] == V[1][1] && V[0][2] == V[1][2];    
    ok &= V[0][0] == H[0][1] && V[1][0] == H[0][2];    
    ok &= H[0][0] == V[0][1] && H[1][0] == V[0][2];   

    cout << (ok ? "YES" : "NO") << endl;
    return 0;
}
