#include <cstdio>

const int N = 100005;
const int B = 320;

int n, m;
int a[N], nxt[N], jumps[N], last[N];

void recompute(int i) {
    int j = i + a[i];

    if (j < n && j / B == i / B) {     
        nxt[i] = nxt[j];
        jumps[i] = jumps[j] + 1;
        last[i] = last[j];
    } else {                           
        nxt[i] = j < n ? j : n;
        jumps[i] = 1;
        last[i] = i;
    }
}

int main() {
    if (scanf("%d %d", &n, &m) != 2) return 0;

    for (int i = 0; i < n; ++i) scanf("%d", &a[i]);
    for (int i = n - 1; i >= 0; --i) recompute(i);

    while (m--) {
        int type, x;
        scanf("%d %d", &type, &x);
        --x;

        if (type == 0) {
            scanf("%d", &a[x]);
            int start = x / B * B;
            for (int i = x; i >= start; --i) recompute(i);
        } else {
            int total = 0, end = x;

            for (int p = x; p < n; p = nxt[p]) {
                total += jumps[p];
                end = last[p];
            }

            printf("%d %d\n", end + 1, total);
        }
    }
}
