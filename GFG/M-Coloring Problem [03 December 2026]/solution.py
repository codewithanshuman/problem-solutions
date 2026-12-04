class Solution:
    def graphColoring(self, adj, m):
        V = len(adj)
        color = [0] * V  

        def safe(v, c):
            for u in adj[v]:
                if color[u] == c:
                    return False
            return True

        def solve(v):
            if v == V:
                return True
            for c in range(1, m + 1):
                if safe(v, c):
                    color[v] = c
                    if solve(v + 1):
                        return True
                    color[v] = 0
            return False

        return solve(0)
