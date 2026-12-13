#include <bits/stdc++.h>
using namespace std;

int main() {
    int a;
    cin >> a;

    int sum = 0;
    for (int base = 2; base < a; base++) {
        for (int x = a; x > 0; x /= base) {
            sum += x % base;
        }
    }

    int den = a - 2;
    int g = __gcd(sum, den);
    cout << sum / g << "/" << den / g << endl;
}
