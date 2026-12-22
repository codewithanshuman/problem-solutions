class Solution(object):
    def minDeletion(self, s, k):
        """
        :type s: str
        :type k: int
        :rtype: int
        """
        freq = sorted(Counter(s).values(), reverse=True)
        return sum(freq[k:])
