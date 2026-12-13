class Solution:
    def longestCycle(self, adj: list[list[int]]) -> int:
        n = len(adj)
        owner = [-1] * n  
        pos = [0] * n     
        best = -1

        for start in range(n):
            node, step = start, 0

            while node != -1 and owner[node] == -1:
                owner[node] = start
                pos[node] = step
                step += 1
                node = adj[node][0] if adj[node] else -1

         
            if node != -1 and owner[node] == start:
                best = max(best, step - pos[node])

        return best
