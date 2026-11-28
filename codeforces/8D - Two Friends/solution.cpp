#include <bits/stdc++.h>
using namespace std;

typedef long double D;
struct P { D x, y; };

D dist(P a, P b) { return sqrtl((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y)); }

const D EPS = 1e-10L;  
const D TOL = 1e-11L;  

bool inAll(P p, P c[3], D r[3]) {
    for (int i = 0; i < 3; i++)
        if (dist(p, c[i]) > r[i] + TOL) return false;
    return true;
}

bool feasible(P c[3], D rr[3]) {
    D r[3];
    for (int i = 0; i < 3; i++) {
        if (rr[i] < -EPS) return false;
        r[i] = max(rr[i], (D)0) + EPS;
    }

    for (int i = 0; i < 3; i++)
        if (inAll(c[i], c, r)) return true;

    for (int i = 0; i < 3; i++)
        for (int j = i + 1; j < 3; j++) {
            D d = dist(c[i], c[j]);
            if (d < 1e-12L) continue;
            if (d > r[i] + r[j]) return false;
            if (d < fabsl(r[i] - r[j])) continue;
            D a = (r[i] * r[i] - r[j] * r[j] + d * d) / (2 * d);
            D h2 = r[i] * r[i] - a * a;
            D h = h2 > 0 ? sqrtl(h2) : 0;
            D ux = (c[j].x - c[i].x) / d, uy = (c[j].y - c[i].y) / d;
            P m = {c[i].x + ux * a, c[i].y + uy * a};
            P p1 = {m.x - uy * h, m.y + ux * h};
            P p2 = {m.x + uy * h, m.y - ux * h};
            if (inAll(p1, c, r) || inAll(p2, c, r)) return true;
        }
    return false;
}

int main() {
    double a1, a2, b1, b2, c1, c2, d1, d2;
    scanf("%lf %lf", &a1, &a2);
    scanf("%lf %lf", &b1, &b2);
    scanf("%lf %lf", &c1, &c2);
    scanf("%lf %lf", &d1, &d2);
    D t1 = a1, t2 = a2;
    P C = {b1, b2}, H = {c1, c2}, S = {d1, d2};

    D T1 = dist(C, S) + dist(S, H) + t1;
    D T2 = dist(C, H) + t2;

    if (dist(C, S) + dist(S, H) <= T2 + 1e-12L) {
        printf("%.10f\n", (double)min(T1, T2));
        return 0;
    }

    P c[3] = {C, H, S};
    D lo = 0, hi = min(T1 - dist(S, H), T2);
    for (int it = 0; it < 100; it++) {
        D L = (lo + hi) / 2;
        D r[3] = {L, T2 - L, T1 - dist(S, H) - L};
        if (feasible(c, r)) lo = L;
        else hi = L;
    }
    printf("%.10f\n", (double)lo);
    return 0;
}
