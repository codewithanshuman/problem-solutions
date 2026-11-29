#include <bits/stdc++.h>
using namespace std;

int main() {
    int y, w;
    cin >> y >> w;
    int a = 7 - max(y, w);
    int b = 6;
    int g = __gcd(a, b);
    cout << a / g << "/" << b / g << endl;
    return 0;
}
