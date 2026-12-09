class Solution(object):
    def matchReplacement(self, s, sub, mappings):
        """
        :type s: str
        :type sub: str
        :type mappings: List[List[str]]
        :rtype: bool
        """
        allowed = set((old, new) for old, new in mappings)
        n, m = len(s), len(sub)
        for i in range(n - m + 1):
            for j in range(m):
                a, b = sub[j], s[i + j]
                if a != b and (a, b) not in allowed:
                    break
            else:
                return True
        return False
