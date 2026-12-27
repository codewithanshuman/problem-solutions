#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<bool> isPrime(n + 1, true);
    vector<int> primes;

    for (int i = 2; i <= n; i++) {
        if (!isPrime[i]) continue;
        primes.push_back(i);
        for (int j = i * i; j <= n; j += i)
            isPrime[j] = false;
    }

    int count = 0;
    for (size_t i = 0; i + 1 < primes.size(); i++) {
        int s = primes[i] + primes[i + 1] + 1;
        if (s <= n && isPrime[s])
            count++;
    }

    cout << (count >= k ? "YES" : "NO") << endl;
}
