#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, P1, P2, P3, T1, T2;
    cin >> n >> P1 >> P2 >> P3 >> T1 >> T2;

    long long total = 0;
    int prevR = -1;

    for (int i = 0; i < n; i++) {
        int l, r;
        cin >> l >> r;

        if (i > 0) {
            int g = l - prevR;
            int a = min(g, T1);         
            g -= a;
            int b = min(g, T2);          
            g -= b;
            int c = g;                   
            total += (long long)a * P1 + (long long)b * P2 + (long long)c * P3;
        }

        total += (long long)(r - l) * P1;
        prevR = r;
    }

    cout << total << endl;
    return 0;
}
