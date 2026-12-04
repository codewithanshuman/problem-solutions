from collections import deque

class Solution:
    def isCyclic(self, adj: list[list[int]]) -> bool:
        V = len(adj)
        indeg = [0] * V
        for u in range(V):
            for v in adj[u]:
                indeg[v] += 1

        q = deque(v for v in range(V) if indeg[v] == 0)
        processed = 0

        while q:
            u = q.popleft()
            processed += 1
            for v in adj[u]:
                indeg[v] -= 1
                if indeg[v] == 0:
                    q.append(v)

        return processed != V
