#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    long long n;
    int m;
    cin >> n >> m;

    vector<pair<int, long long>> c(m);   
    for (auto &p : c)
        cin >> p.second >> p.first;      

    sort(c.rbegin(), c.rend());          

    long long total = 0;
    for (auto &p : c) {
        long long take = min(n, p.second);
        total += take * p.first;
        n -= take;
        if (n == 0) break;
    }

    cout << total << endl;
}
