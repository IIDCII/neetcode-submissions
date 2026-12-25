class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temp) {
        int n = temp.size();
        stack<int> st; 
        
        for (int i = n-1; i > -1; --i){
            int curr = temp[i];
            int count = 1;
            while (!st.empty() && curr >= st.top()){
                st.pop();
                count += temp[i + count]; 
            }
            temp[i] = st.empty() ? 0 : count;
            st.push(curr);
        }

        return temp;
    }
};
