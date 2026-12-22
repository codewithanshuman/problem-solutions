class Solution:
    def pointCounts(self, n: int, intervals: list[list[int]]) -> list[int]:
        diff = [0] * (n + 1)

        for l, r, count in intervals:
            diff[l] += count
            diff[r + 1] -= count

        for i in range(1, n):
            diff[i] += diff[i - 1]

        return diff[:n]
