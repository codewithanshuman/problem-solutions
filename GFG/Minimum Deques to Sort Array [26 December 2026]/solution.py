class Solution:
    def minDeques(self, arr: list[int]) -> int:
        n = len(arr)

        pos = sorted(range(n), key=arr.__getitem__)

        count = 1
        increasing = False

        for i in range(1, n):
            if pos[i] > pos[i - 1]:
                increasing = True
            elif increasing:
       
                count += 1
                increasing = False

        return count
