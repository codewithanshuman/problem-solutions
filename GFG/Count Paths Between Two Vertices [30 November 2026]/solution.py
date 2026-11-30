from collections import deque

class Solution:
    def countPaths(self, adj: list[list[int]], u: int, v: int) -> int:
        MOD = 10**9 + 7
        V = len(adj)

        indeg = [0] * V
        for x in range(V):
            for y in adj[x]:
                indeg[y] += 1

        ways = [0] * V
        ways[u] = 1 

        q = deque(i for i in range(V) if indeg[i] == 0)
        while q:
            x = q.popleft()
            wx = ways[x]
            for y in adj[x]:
                ways[y] = (ways[y] + wx) % MOD
                indeg[y] -= 1
                if indeg[y] == 0:
                    q.append(y)

        return ways[v]
