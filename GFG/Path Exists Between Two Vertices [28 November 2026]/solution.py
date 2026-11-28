from collections import deque

class Solution:
    def checkPath(self, adj: list[list[int]], u: int, v: int) -> bool:
        visited = [False] * len(adj)
        visited[u] = True
        q = deque([u])

        while q:
            node = q.popleft()
            if node == v:
                return True
            for nxt in adj[node]:
                if not visited[nxt]:
                    visited[nxt] = True
                    q.append(nxt)

        return False
