class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> ls; vector<int> rs;
        int cm = 0;

        for (int i = 0; i < n; ++i){
            if (heights[i] > cm){
                cm = heights[i];
                ls.push_back(i);
            }
        }
        cm = 0;
        for (int i = n-1; i > -1; --i){
            if (heights[i] > cm){
                cm = heights[i];
                rs.push_back(i);
            }
        }

        int nl = ls.size();
        int nr = rs.size();
        int j = 0;
        int output = 0;
        for (int i = 0; i < nl; ++i){
            while (j < nr-1 && heights[rs[j]] < heights[ls[i]] && rs[j] > ls[i]){
                output = max(output, heights[rs[j]] * (rs[j] - ls[i]));
                j++;
            }
            output = max(output, heights[ls[i]] * (rs[j] - ls[i]));
        }
        return output;
    }
};

// water area = max(min(j,i)^2 * abs(j-i), water area)
// tbf looking at the constraints probably have to go through every perm
// but what about the conditions where it wouldn't make sense. On height no, on distance no, wait if you have l > then you wouldn't pick anything smaller to pick l so you'd only select greater. e.g. if you have 1, then 7 then 2, you'd never pick the 2 so you only would pick the greatest as combinations can store in a set that it has to be greater for the left side
// then for the right side, is it the same thing? yes it is so make sets for both then go through the perms for both? you know you'd only have to check where l < r which eliminates more
// then going back to constraints pick everything else then get the max
// wait I completely forgot the min constraint, so if you fix one point lets say the left, then everything would have to be either the same or below, so once it's the same there's no point looking deeper + just deeped you only have to fix one side for it to work
// therefore just fix the left then go back until it's equal to or greater then get the max and move on. That has to be it