x = abs(int(input()))

n = 0
s = 0
while s < x or (s - x) % 2 != 0:
    n += 1
    s += n

print(n)
