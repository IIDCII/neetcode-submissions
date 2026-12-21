import numpy as np

class Solution:
    def numIslands(self, grid: List[List[str]]) -> int:
        islands = 0
        grid_arr = np.array(grid, dtype = int)

        while 1 in grid_arr:
            ind = np.argwhere(grid_arr == 1)[0]
            islands += 1
            grid_arr = Solution.deleteIsland(grid_arr, ind)

        return islands

    def deleteIsland(grid_arr,ind):
        grid_arr[ind[0], ind[1]] = 0
        
        directions = [[1,0],[-1,0],[0,1],[0,-1]]

        for dr in directions:
            if (ind[0] + dr[0]) in range(len(grid_arr)) and (ind[1] + dr[1]) in range(len(grid_arr[0])) and grid_arr[ind[0] + dr[0], ind[1] + dr[1]] == 1:
                grid_arr = Solution.deleteIsland(grid_arr, ind + dr) 
        
        return grid_arr