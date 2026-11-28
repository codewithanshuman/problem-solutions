#include <bits/stdc++.h>
using namespace std;

typedef double D;
struct P { D x, y; };

D dist(P a, P b) { return hypot(a.x - b.x, a.y - b.y); }

const D EPS = 1e-9;

bool inAll(P p, P c[3], D r[3]) {
    for (int i = 0; i < 3; i++)
        if (dist(p, c[i]) > r[i] + 1e-8) return false;
    return true;
}

bool feasible(P c[3], D r[3]) {
    for (int i = 0; i < 3; i++)
        if (r[i] < -EPS) return false;
    for (int i = 0; i < 3; i++) r[i] = max(r[i], (D)0);

    for (int i = 0; i < 3; i++)
        if (inAll(c[i], c, r)) return true;

    for (int i = 0; i < 3; i++)
        for (int j = i + 1; j < 3; j++) {
            D d = dist(c[i], c[j]);
            if (d < EPS) continue;
            if (d > r[i] + r[j] + 1e-8) return false;
            if (d < fabs(r[i] - r[j]) - 1e-8) continue;
            D a = (r[i] * r[i] - r[j] * r[j] + d * d) / (2 * d);
            D h2 = r[i] * r[i] - a * a;
            D h = h2 > 0 ? sqrt(h2) : 0;
            D ux = (c[j].x - c[i].x) / d, uy = (c[j].y - c[i].y) / d;
            P m = {c[i].x + ux * a, c[i].y + uy * a};
            P p1 = {m.x - uy * h, m.y + ux * h};
            P p2 = {m.x + uy * h, m.y - ux * h};
            if (inAll(p1, c, r) || inAll(p2, c, r)) return true;
        }
    return false;
}

int main() {
    D t1, t2;
    P C, H, S;
    scanf("%lf %lf", &t1, &t2);
    scanf("%lf %lf", &C.x, &C.y);
    scanf("%lf %lf", &H.x, &H.y);
    scanf("%lf %lf", &S.x, &S.y);

    D T1 = dist(C, S) + dist(S, H) + t1;
    D T2 = dist(C, H) + t2;

    if (dist(C, S) + dist(S, H) <= T2 + EPS) {
        printf("%.10f\n", min(T1, T2));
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
    printf("%.10f\n", lo);
    return 0;
}
