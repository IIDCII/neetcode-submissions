class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // thinking hash first thing but set makes the most sense here

        set<int> s;

        for (int v : nums){
            if (s.contains(v)){
                return true;
            }
            s.insert(v);
        }

        return false;
    }
};