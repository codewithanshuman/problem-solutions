#include <iostream>
using namespace std;

long long n;
int cnt = 0;

void dfs(long long x) {
    if (x > n) return;   
    cnt++;
    dfs(x * 10);    
    dfs(x * 10 + 1);     
}

int main() {
    cin >> n;
    dfs(1);
    cout << cnt << endl;
    return 0;
}
