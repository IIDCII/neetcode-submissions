import math

class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        
        md = 0
        
        for i, ival in enumerate(prices):
            for j, jval in enumerate(prices):
                if (i !=j) and (j > i):
                    if jval - ival > md:
                        md = jval - ival
 
        return md
