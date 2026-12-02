class Solution(object):
    def smallestStringWithSwaps(self, s, pairs):
        """
        :type s: str
        :type pairs: List[List[int]]
        :rtype: str
        """
        n = len(s)
        parent = list(range(n))
        def find(x):
            while parent[x] != x:
                parent[x] = parent[parent[x]]
                x = parent[x]
            return x
        def union(a, b):
            ra, rb = find(a), find(b)
            if ra != rb:
                parent[ra] = rb
            
        for a, b in pairs:
            union(a, b)
        groups = defaultdict(list)
        for i in range(n):
            groups[find(i)].append(i)
        res = [''] * n
        for indices in groups.values():
            chars = sorted(s[i] for i in indices)
            for i, ch in zip(indices, chars):
                res[i] = ch
        return ''.join(res)
