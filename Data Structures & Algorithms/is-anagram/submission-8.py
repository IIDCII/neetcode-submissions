class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        sval1 = 1
        tval1 = 1
        
        sval2 = 0
        tval2 = 0

        for i in s:
            sval1 = sval1 * ord(i) 
            sval2 = sval2 + ord(i)
        
        for i in t:
            tval1 = tval1 * ord(i)
            tval2 = tval2 + ord(i)

        if (sval1 == tval1):
            if (sval2 == tval2):
                return True
            else:
                return False
        else:
            return False