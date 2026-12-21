class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> m;
        int n = strs.size();
        vector<vector<string>> output;

        for (int i = 0; i < n; ++i){
            string cs = strs[i];
            sort(cs.begin(),cs.end());
            
            // store the string
            m[cs].push_back(strs[i]);
        }

        for (auto& [_ , value] : m){
            output.push_back(value);
        }

        return output;
    }
};
