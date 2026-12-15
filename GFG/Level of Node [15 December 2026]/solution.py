from collections import deque

class Solution:
    def nodeLevel(self, adj: list[list[int]], x: int) -> int:
        if x == 0:
            return 0

        V = len(adj)
        dist = [-1] * V
        dist[0] = 0
        q = deque([0])

        while q:
            u = q.popleft()
            for v in adj[u]:
                if dist[v] == -1:
                    dist[v] = dist[u] + 1
                    if v == x:
                        return dist[v]
                    q.append(v)

        return -1
