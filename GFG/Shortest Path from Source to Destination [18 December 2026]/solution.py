import heapq

class Solution:
    def shortestPath(self, adj: list[list[list[int]]], src: int, dest: int) -> list[int]:
        n = len(adj)
        INF = float('inf')

        dist = [INF] * (n + 1)
        dist[dest] = 0
        pq = [(0, dest)]
        while pq:
            d, u = heapq.heappop(pq)
            if d > dist[u]:
                continue
            for v, w in adj[u - 1]:
                nd = d + w
                if nd < dist[v]:
                    dist[v] = nd
                    heapq.heappush(pq, (nd, v))

        if dist[src] == INF:
            return [-1]

        path = [src]
        u = src
        while u != dest:
            best = INF
            for v, w in adj[u - 1]:
                if dist[v] != INF and dist[u] == w + dist[v] and v < best:
                    best = v
            path.append(best)
            u = best
        return path
