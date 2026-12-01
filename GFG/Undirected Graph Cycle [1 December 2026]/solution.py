class Solution:
    def isCycle(self, adj: list) -> bool:
        V = len(adj)
        visited = [False] * V

        for start in range(V):
            if visited[start]:
                continue

            visited[start] = True
            stack = [(start, -1)] 

            while stack:
                node, parent = stack.pop()
                for nei in adj[node]:
                    if not visited[nei]:
                        visited[nei] = True
                        stack.append((nei, node))
                    elif nei != parent:
                        return True

        return False
