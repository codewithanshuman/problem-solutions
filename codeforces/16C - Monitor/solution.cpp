#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    long long a, b, x, y;
    cin >> a >> b >> x >> y;

    long long p = x, q = y;
    while (q) {
        long long t = p % q;
        p = q;
        q = t;
    }
    x /= p;
    y /= p;

    long long k = min(a / x, b / y);
    cout << k * x << " " << k * y << endl;
}
