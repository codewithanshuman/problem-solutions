class Solution(object):
    def maxProduct(self, nums):
        """
        :type nums: List[int]
        :rtype: int
        """
        first = second = 0
        for x in nums:
            x = abs(x)
            if x > first:
                first, second = x, first
            elif x > second:
                second = x
        return first * second * 100000
