class Solution:
    def isEulerCircuit(self, adj):
        n = len(adj)

        odd = sum(1 for i in range(n) if len(adj[i]) % 2 == 1)
        if odd not in (0, 2):
            return 0

      
        start = -1
        for i in range(n):
            if adj[i]:
                start = i
                break
        if start == -1:
            return 2  


        visited = [False] * n
        visited[start] = True
        stack = [start]
        while stack:
            u = stack.pop()
            for v in adj[u]:
                if not visited[v]:
                    visited[v] = True
                    stack.append(v)

        for i in range(n):
            if adj[i] and not visited[i]:
                return 0

        return 2 if odd == 0 else 1
