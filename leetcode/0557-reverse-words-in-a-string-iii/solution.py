class Solution:
    def reverseWords(self, s: str) -> str:
        a=s.split(' ')
        
        return ' '.join([str(i)[::-1] for i in a ])
