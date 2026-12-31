class Solution:
    def subarrayRanges(self, arr: list[int]) -> int:
        n = len(arr)

        def total(sign):
         
            stack = []
            res = 0
            for i in range(n + 1):
                while stack and (i == n or sign * arr[stack[-1]] <= sign * arr[i]):
                    j = stack.pop()
                    left = stack[-1] if stack else -1
                    res += arr[j] * (j - left) * (i - j)
                stack.append(i)
            return res

        return total(1) - total(-1)
