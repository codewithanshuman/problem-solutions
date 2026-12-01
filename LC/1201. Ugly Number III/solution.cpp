class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long A = a, B = b, C = c;
        long long ab = lcm(A, B), bc = lcm(B, C), ac = lcm(A, C);
        long long abc = lcm(ab, C);
        auto count = [&](long long x) {
            return x / A + x / B + x / C
                 - x / ab - x / bc - x / ac
                 + x / abc;
        };
        long long lo = 1, hi = 2000000000LL;
        while (lo < hi) {
            long long mid = lo + (hi - lo) / 2;
            if (count(mid) >= n) hi = mid;
            else lo = mid + 1;

        }
        return (int)lo;
    }

private:
    long long lcm(long long x, long long y) {
    return x / __gcd(x, y) * y;
    }
};
