import re

class Solution:
    def isPalindrome(self, s: str) -> bool:
        s = ''.join(c for c in s.lower() if c.isalnum())

        for i, char in enumerate(s):
            if char != s[(len(s)-1) - i]:
                return False
        
        return True