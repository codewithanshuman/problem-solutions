class Solution:
    def findNthTerm(self, n: int, arr: list[int]) -> int:
        MOD = 10**9 + 7
        k = len(arr)

        if n < k:
            return arr[n] % MOD

        f = arr[:]


        prod = 1
        for x in arr:
            prod = prod * x % MOD
        f.append(prod)

        for i in range(k + 1, n + 1):
            inv = pow(f[i - k - 1], MOD - 2, MOD) 
            f.append(f[i - 1] * f[i - 1] % MOD * inv % MOD)

        return f[n]
