class Solution:
    def bitonicArray(self, n: int, l: int, r: int) -> list[int]:
        if n > 2 * (r - l) + 1:
            return [-1]

      
        k = max(2, n - (r - l))

        increasing = list(range(r - k + 1, r + 1))
        decreasing = list(range(r - 1, r - 1 - (n - k), -1))

        return increasing + decreasing
