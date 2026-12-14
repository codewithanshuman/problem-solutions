class Solution:
    def reachableRooms(self, n, gates):
        adj = [[] for _ in range(n + 1)]
        rev = [[] for _ in range(n + 1)]

        for u, v in gates:
            adj[u].append(v)
            rev[v].append(u)

        def dfs(start, graph, seen):
            seen[start] = True
            stack = [start]
            count = 1

            while stack:
                u = stack.pop()
                for v in graph[u]:
                    if not seen[v]:
                        seen[v] = True
                        stack.append(v)
                        count += 1

            return count

  
        seen = [False] * (n + 1)
        candidate = 1
        for i in range(1, n + 1):
            if not seen[i]:
                candidate = i
                dfs(i, rev, seen)


        if dfs(candidate, rev, [False] * (n + 1)) != n:
            return 0

        return dfs(candidate, adj, [False] * (n + 1))
