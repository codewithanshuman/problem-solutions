from collections import Counter

class Solution:
    def minSubsets(self, arr):
        return max(Counter(arr).values())
