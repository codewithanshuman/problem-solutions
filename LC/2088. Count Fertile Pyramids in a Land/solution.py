class Solution(object):
    def countPyramids(self, grid):
        """
        :type grid: List[List[int]]
        :rtype: int
        """
        def count(rows):
            total = 0
            prev = None
            for row in rows:
                cur = row[:]
                if prev is not None:
                    for j in range(1, len(row) - 1):
                        if row[j]:
                            h = min(prev[j - 1], prev[j], prev[j + 1]) + 1
                            cur[j] = h
                            total += h - 1
                prev = cur
            return total
        return count(reversed(grid)) + count(grid)
