class Solution {
public:
    bool isValid(string s) {
        int ss = s.size();
        stack<char> st;

        for (int i = 0; i < ss; ++i) {
            char curr = s[i];
            if (curr == '(' || curr == '[' || curr == '{') {
                st.push(curr);
            } else {
                if (!st.empty() && ((st.top() == '(' && curr == ')') ||
                                    (st.top() == '[' && curr == ']') ||
                                    (st.top() == '{' && curr == '}'))) {
                    st.pop();
                } else {
                    return false;
                }
            }
        }

        return st.empty();
    }
};