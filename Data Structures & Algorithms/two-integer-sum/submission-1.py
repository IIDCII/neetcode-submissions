class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        for i, ival in enumerate(nums):
            for j, jval in enumerate(nums):
                if i !=j:
                    if ival + jval == target:
                        return [i,j]
        
        return []