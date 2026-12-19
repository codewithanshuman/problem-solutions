class Solution:
    def getMinDiff(self, arr: list[int], k: int) -> int:
        n = len(arr)
        if n == 1:
            return 0

        arr.sort()
        ans = arr[-1] - arr[0]   

        for i in range(1, n):
           
            low = arr[i] - k
            if low < 0:
                continue       
            small = min(arr[0] + k, low)
            big = max(arr[i - 1] + k, arr[-1] - k)
            ans = min(ans, big - small)

        return ans
