from collections import deque

class Solution:
    def shortCycle(self, adj: list[list[int]]) -> int:
        V = len(adj)
        best = float('inf')

        for src in range(V):
            dist = [-1] * V
            parent = [-1] * V
            dist[src] = 0
            q = deque([src])

            while q:
                u = q.popleft()

       
                if 2 * dist[u] + 1 >= best:
                    break

                for v in adj[u]:
                    if dist[v] == -1:
                        dist[v] = dist[u] + 1
                        parent[v] = u
                        q.append(v)
                    elif v != parent[u]:
                        best = min(best, dist[u] + dist[v] + 1)

            if best == 3: 
                return 3

        return best if best != float('inf') else -1
