class Solution:
    def countSCC(self, adj):
        n = len(adj)


        visited = [False] * n
        order = []
        for s in range(n):
            if visited[s]:
                continue
            visited[s] = True
            stack = [(s, 0)]
            while stack:
                u, i = stack.pop()
                if i < len(adj[u]):
                    stack.append((u, i + 1))
                    v = adj[u][i]
                    if not visited[v]:
                        visited[v] = True
                        stack.append((v, 0))
                else:
                    order.append(u)


        radj = [[] for _ in range(n)]
        for u in range(n):
            for v in adj[u]:
                radj[v].append(u)


        visited = [False] * n
        count = 0
        for s in reversed(order):
            if visited[s]:
                continue
            count += 1
            visited[s] = True
            stack = [s]
            while stack:
                u = stack.pop()
                for v in radj[u]:
                    if not visited[v]:
                        visited[v] = True
                        stack.append(v)

        return count
