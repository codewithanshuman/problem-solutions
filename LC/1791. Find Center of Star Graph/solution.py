class Solution(object):
    def findCenter(self, edges):
        """
        :type edges: List[List[int]]
        :rtype: int
        """
        u, v = edges[0]
        return u if u in edges[1] else v

#less go.. last leetcode 2026 problem
