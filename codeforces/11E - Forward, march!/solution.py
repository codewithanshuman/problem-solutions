import sys
def main():
    s = sys.stdin.buffer.readline().strip()
    if s[0] == s[-1] and s[0] != 88:         
        s = s + b'X' if s[0] == 76 else b'X' + s   
    codes = bytearray()
    prev = 0
    for ch in s:
        x = 0 if ch == 88 else (1 if ch == 76 else 2)
        if x and prev == x:
            codes.append(0)
        codes.append(x)
        prev = x
    del s
    NEG = -10**18

    def solve(a, b):
        v0, c0, l0 = 0, 0, 0
        v1, c1, l1 = NEG, 0, 0
        for x in codes:
            gL0 = 1 if x == 1 else 0
            gR1 = 1 if x == 2 else 0
            n1v = NEG; n1c = 0; n1l = 0
            if v0 > NEG:
                n1v = v0 + b * gL0 - a; n1c = c0 + gL0; n1l = l0 + 1
            if v1 > NEG:
                w = v1 - a + b * gL0 - a
                if w > n1v:
                    n1v = w; n1c = c1 + gL0; n1l = l1 + 2
            n0v = NEG; n0c = 0; n0l = 0
            if v1 > NEG:
                n0v = v1 + b * gR1 - a; n0c = c1 + gR1; n0l = l1 + 1
            if v0 > NEG:
                w = v0 - a + b * gR1 - a
                if w > n0v:
                    n0v = w; n0c = c0 + gR1; n0l = l0 + 2
            v0, c0, l0 = n0v, n0c, n0l
            v1, c1, l1 = n1v, n1c, n1l
        bv, bc, bl = v0, c0, l0
        if v1 > NEG and v1 - a > bv:
            bv, bc, bl = v1 - a, c1, l1 + 1
        return bv, bc, bl

    a, b = 0, 1
    while True:
        v, c, l = solve(a, b)
        if v <= 0:
            break
        a, b = c, l
    q = a * 10**8 // b
    print(f"{q // 10**6}.{q % 10**6:06d}")
main()
