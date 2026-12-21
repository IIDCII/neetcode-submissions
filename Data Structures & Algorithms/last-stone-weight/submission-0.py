class Solution:
    def lastStoneWeight(self, stones: List[int]) -> int:
        while len(stones) > 1:
            x = max(stones)
            stones.pop(stones.index(x))
            y = max(stones)
            stones.pop(stones.index(y))

            if x != y:
                stones.append(abs(y-x))
        
        if stones == []:
            return 0
        else:
            return stones[0]
