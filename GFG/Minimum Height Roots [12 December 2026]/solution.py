class Solution:
    def minHeightRoot(self, adj: list[list[int]]) -> list[int]:
        n = len(adj)
        if n <= 2:
            return list(range(n))

        degree = [len(neighbors) for neighbors in adj]
        leaves = [i for i in range(n) if degree[i] == 1]
        remaining = n

        while remaining > 2:
            remaining -= len(leaves)
            next_leaves = []

            for leaf in leaves:
                for v in adj[leaf]:
                    degree[v] -= 1
                    if degree[v] == 1:
                        next_leaves.append(v)

            leaves = next_leaves

        return leaves
