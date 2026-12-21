class Solution:
    def permute(self, nums: List[int]) -> List[List[int]]:
        output = []
        if len(nums) == 1: 
            return [nums]

        for i in nums:
            remaining = nums.copy()
            remaining.remove(i)
            output = output + Solution.per(self, [i], remaining)
        return output
    
    def per(self, current, remaining):
        if len(remaining) <= 1:
            current.append(remaining[0])
            return [current]

        output = []

        for i in remaining:
            curr = current.copy()
            curr.append(i) 

            rem = remaining.copy()
            rem.remove(i)
            output = output + Solution.per(self,curr, rem)
        
        return output
