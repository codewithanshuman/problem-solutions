class Solution:
    def longCommSubstr(self, s1: str, s2: str) -> int:
  
        if len(s2) > len(s1):
            s1, s2 = s2, s1

        m = len(s2)
        if m == 0:
            return 0

        prev = [0] * (m + 1)
        best = 0

        for ch in s1:
            curr = [0] * (m + 1)
            for j in range(1, m + 1):
                if ch == s2[j - 1]:
                    curr[j] = prev[j - 1] + 1
                    if curr[j] > best:
                        best = curr[j]
            prev = curr

        return best
