import sys

def main():
    data = sys.stdin.buffer.read().split()
    table = bytes.maketrans(b'01', b'\x00\x01')
    p = 0
    t = int(data[p]); p += 1
    out = []
    for _ in range(t):
        n = int(data[p]); m = int(data[p + 1]); p += 2
        W = m + 2
        g = bytearray((n + 2) * W)
        for i in range(n):
            base = (i + 1) * W + 1
            g[base:base + m] = data[p + i].translate(table)
        p += n

        offs = (-W - 1, -W, -W + 1, -1, 1, W - 1, W, W + 1)
        lim = 4 * min(n, m)
        ans = 0
        pos = g.find(1)
        while pos != -1:
            g[pos] = 0
            stack = [pos]
            comp = []
            while stack:
                x = stack.pop()
                comp.append(x)
                for d in offs:
                    y = x + d
                    if g[y]:
                        g[y] = 0
                        stack.append(y)

            cnt = len(comp)
            if 4 <= cnt <= lim:
                cells = [(x // W, x % W) for x in comp]
                rs = [r for r, _ in cells]
                cs_ = [c for _, c in cells]
                r0, r1, c0, c1 = min(rs), max(rs), min(cs_), max(cs_)
                k = r1 - r0 + 1
                if k == c1 - c0 + 1:
                    cs = set(cells)
                    ok = False
                   
                    if k >= 2 and cnt == 4 * k - 4:
                        ok = True
                        for i in range(k):
                            if ((r0, c0 + i) not in cs or (r1, c0 + i) not in cs or
                                    (r0 + i, c0) not in cs or (r0 + i, c1) not in cs):
                                ok = False
                                break
                 
                    if not ok and k % 2 == 1 and k >= 3:
                        s = (k + 1) // 2
                        if cnt == 4 * (s - 1):
                            rc, cc = r0 + s - 1, c0 + s - 1
                            ok = all(abs(r - rc) + abs(c - cc) == s - 1 for r, c in cells)
                    if ok:
                        ans += 1
            pos = g.find(1, pos + 1)
        out.append(ans)
    print("\n".join(map(str, out)))

main()
