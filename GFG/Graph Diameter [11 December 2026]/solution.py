class Solution:
    def diameter(self, adj: list) -> int:
        def bfs(src):
            visited = [False] * len(adj)
            visited[src] = True
            frontier = [src]
            dist = 0

            while True:
                nxt = []
                for u in frontier:
                    for v in adj[u]:
                        if not visited[v]:
                            visited[v] = True
                            nxt.append(v)
                if not nxt:
                    return frontier[0], dist
                frontier = nxt
                dist += 1

        end, _ = bfs(0)
        _, d = bfs(end)
        return d
