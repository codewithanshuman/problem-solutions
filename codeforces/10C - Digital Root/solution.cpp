#include <bits/stdc++.h>
using namespace std;

int main() {
    long long N;
    cin >> N;

    long long cnt[10] = {0};
    for (long long x = 1; x <= N; x++) {
        int r = x % 9;
        if (r == 0) r = 9;
        cnt[r]++;
    }

    long long total = 0;
    for (int r1 = 1; r1 <= 9; r1++) {
        for (int r2 = 1; r2 <= 9; r2++) {
            int r = (r1 * r2) % 9;
            if (r == 0) r = 9;
            total += cnt[r1] * cnt[r2] * cnt[r];
        }
    }

    long long correct = 0;
    for (long long a = 1; a <= N; a++) correct += N / a;

    cout << total - correct << endl;
    return 0;
}
