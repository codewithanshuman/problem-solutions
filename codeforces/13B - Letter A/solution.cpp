#include <cstdio>

typedef long long ll;

struct P {
    ll x, y;
    P operator-(const P& o) const { return {x - o.x, y - o.y}; }
    bool operator==(const P& o) const { return x == o.x && y == o.y; }
};

ll cross(P a, P b) { return a.x * b.y - a.y * b.x; }
ll dot(P a, P b)   { return a.x * b.x + a.y * b.y; }


bool onLeg(P p, P o, P a) {
    P u = a - o, v = p - o;
    if (cross(u, v) != 0) return false;
    ll d = dot(u, v), len = dot(u, u);
    return 5 * d >= len && 5 * d <= 4 * len;
}

bool isA(P s[3][2]) {
    for (int k = 0; k < 3; ++k) {
        P* c = s[k];               
        P* a = s[(k + 1) % 3];     
        P* b = s[(k + 2) % 3];    

        for (int i = 0; i < 2; ++i) {
            for (int j = 0; j < 2; ++j) {
                if (!(a[i] == b[j])) continue;

                P o = a[i], A = a[1 - i], B = b[1 - j];
                P u = A - o, v = B - o;
                if (cross(u, v) == 0 || dot(u, v) < 0) continue;

                if ((onLeg(c[0], o, A) && onLeg(c[1], o, B)) ||
                    (onLeg(c[1], o, A) && onLeg(c[0], o, B)))
                    return true;
            }
        }
    }
    return false;
}

int main() {
    int t;
    if (scanf("%d", &t) != 1) return 0;

    while (t--) {
        P s[3][2];
        for (int i = 0; i < 3; ++i)
            for (int j = 0; j < 2; ++j)
                scanf("%lld %lld", &s[i][j].x, &s[i][j].y);

        puts(isA(s) ? "YES" : "NO");
    }
}
