import heapq

class Solution:
    def findMinCycle(self, adj: list[list[list[int]]]) -> int:
        n = len(adj)
        INF = float('inf')

        edges = []
        for u in range(n):
            for v, w in adj[u]:
                if u < v:
                    edges.append((u, v, w))
                elif u == v:
                    continue  


        g = [[] for _ in range(n)]
        for idx, (u, v, w) in enumerate(edges):
            g[u].append((v, w, idx))
            g[v].append((u, w, idx))

        best = INF
        for idx, (u, v, w) in enumerate(edges):
            dist = [INF] * n
            dist[u] = 0
            pq = [(0, u)]
            while pq:
                d, x = heapq.heappop(pq)
                if d > dist[x]:
                    continue
                if d >= best - w: 
                    break
                if x == v:
                    break
                for y, wt, eid in g[x]:
                    if eid == idx:
                        continue
                    nd = d + wt
                    if nd < dist[y]:
                        dist[y] = nd
                        heapq.heappush(pq, (nd, y))
            if dist[v] != INF:
                best = min(best, dist[v] + w)

        return best
