#last 2026 gfg problem

class Solution:
    def rotation(self, n: int) -> list[int]:
   
        tree = [i & -i for i in range(n + 1)]
        res = [0] * n
        LOG = n.bit_length()
        pos = 0  

        for k in range(1, n + 1):
            remaining = n - k + 1
            pos = (pos + k) % remaining


            idx, need = 0, pos + 1
            step = 1 << (LOG - 1)
            while step:
                if idx + step <= n and tree[idx + step] < need:
                    idx += step
                    need -= tree[idx]
                step >>= 1

            res[idx] = k  

 
            i = idx + 1
            while i <= n:
                tree[i] -= 1
                i += i & -i

        return res
        
