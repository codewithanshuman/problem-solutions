#include <iostream>
using namespace std;

int main() {
    const long long MOD = 1000000009LL;
    long long n;
    cin >> n;
    int k = n / 2;

    long long x = 2, cur = 1, p = 2;
    for (int i = 2; i <= k; i++) {
        p = p * 2 % MOD;
        cur = cur * ((p - 3 + MOD) % MOD) % MOD;
        x = (x + 4 * cur) % MOD;
    }

    long long ans = 2 * ((x * x + 1) % MOD) % MOD;
    cout << ans << endl;
    return 0;
}
