class Solution(object):
    def isPrefixString(self, s, words):
        """
        :type s: str
        :type words: List[str]
        :rtype: bool
        """
        i = 0
        for w in words:
            if s[i:i + len(w)] != w:
                return False
            i += len(w)
            if i == len(s):
                return True
        return False
