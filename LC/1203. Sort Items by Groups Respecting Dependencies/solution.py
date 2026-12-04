class Solution(object):
    def sortItems(self, n, m, group, beforeItems):
        """
        :type n: int
        :type m: int
        :type group: List[int]
        :type beforeItems: List[List[int]]
        :rtype: List[int]
        """
        group = group[:]
        for i in range(n):
            if group[i] == -1:
                group[i] = m
                m += 1
        item_adj = defaultdict(list)
        item_indeg = [0] * n
        group_adj = defaultdict(list)
        group_indeg = [0] * m
        for i in range(n):
            for b in beforeItems[i]:
                item_adj[b].append(i)
                item_indeg[i] += 1
                if group[b] != group[i]:
                    group_adj[group[b]].append(group[i])
                    group_indeg[group[i]] += 1
        def topo(nodes, adj, indeg):
            q = deque(v for v in nodes if indeg[v] == 0)
            order = []
            while q:
                u = q.popleft()
                order.append(u)
                for v in adj[u]:
                    indeg[v] -= 1
                    if indeg[v] == 0:
                        q.append(v)
            return order if len(order) == len(nodes) else []
        item_order = topo(list(range(n)), item_adj, item_indeg)
        group_order = topo(list(range(m)), group_adj, group_indeg)
        if not item_order or not group_order:
            return []
        buckets = defaultdict(list)
        for it in item_order:
            buckets[group[it]].append(it)
        res = []
        for g in group_order:
            res.extend(buckets[g])
        return res
