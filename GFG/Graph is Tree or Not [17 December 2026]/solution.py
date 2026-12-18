class Solution:
    def isTree(self, V: int, edges: list[list[int]]) -> bool:
        if len(edges) != V - 1:
            return False

        parent = list(range(V))
        rank = [0] * V

        def find(x):
            while parent[x] != x:
                parent[x] = parent[parent[x]]  
                x = parent[x]
            return x

        for u, v in edges:
            ru, rv = find(u), find(v)
            if ru == rv:
                return False 
            if rank[ru] < rank[rv]:
                ru, rv = rv, ru
            parent[rv] = ru
            if rank[ru] == rank[rv]:
                rank[ru] += 1

        return True
