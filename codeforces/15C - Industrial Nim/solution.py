import sys

def f(n):

    r = n & 3
    if r == 0:
        return n
    if r == 1:
        return 1
    if r == 2:
        return n + 1
    return 0

def main():
    data = sys.stdin.buffer.read().split()
    n = int(data[0])
    total = 0
    idx = 1
    for _ in range(n):
        x = int(data[idx])
        m = int(data[idx + 1])
        idx += 2
        total ^= f(x + m - 1) ^ f(x - 1)
    print("tolik" if total else "bolik")

main()
