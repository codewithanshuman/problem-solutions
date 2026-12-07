class Solution:
    def findAncestors(self, adj: list[list[int]]) -> list[list[int]]:
        n = len(adj)
        ancestors = [[] for _ in range(n)]

        for u in range(n):
            visited = [False] * n
            stack = [u]
            visited[u] = True

            while stack:
                node = stack.pop()
                for nxt in adj[node]:
                    if not visited[nxt]:
                        visited[nxt] = True
                        ancestors[nxt].append(u)
                        stack.append(nxt)

        return ancestors
