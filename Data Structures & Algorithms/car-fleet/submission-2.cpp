class Solution {
public:
    int carFleet(int targ, vector<int>& p, vector<int>& s) {
        int n = p.size(); 
        map<int,double> m;
        stack<double> st;
        vector<double> t;
        // get the time 
        for (int i = 0; i < n; ++i){
            t.push_back((double)(targ - p[i])/s[i]); 
            m[p[i]] = t[i];
        }

        // loop through the map and add to stack
        for (auto& [_,value] : m){
            while (!st.empty() && value >= st.top()){
                st.pop();
            }
            st.push(value);
        }

        // return the size of the stack
        return st.size();
    }
};
