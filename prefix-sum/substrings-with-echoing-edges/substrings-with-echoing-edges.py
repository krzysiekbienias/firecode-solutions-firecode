# Substrings with Echoing Edges (Prefix sum, Easy)
# https://firecode.io/problems/py/substrings-with-echoing-edges?ref=gh

class Solution:
    def number_of_substrings(self, s: str) -> int:
        res=0
        for i in range(len(s)):
            for j in range(i):
                if(s[i]==s[j]):
                    res+=1
        return res+len(s)
