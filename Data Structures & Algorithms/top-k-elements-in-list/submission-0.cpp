class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        int n = nums.size();
        vector<int> out;
        // get the count per value
        for (int i = 0; i < n; ++i){
            m[nums[i]]++;
        }

        // create a list for it then sort
        vector<vector<int>> cnv;
        for (auto& [key, value] : m){
            cnv.push_back({value,key}); 
        }

        sort(cnv.begin(), cnv.end(), [](const auto& a, const auto& b ){
            return a[0] > b[0];
        });

        for (int i = 0; i < k; ++i){
            out.push_back(cnv[i][1]);
        }

        return out; 
    }
};
