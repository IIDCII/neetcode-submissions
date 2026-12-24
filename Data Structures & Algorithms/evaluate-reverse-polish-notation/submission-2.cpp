class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        set<string> op = {"+","-","/","*"};
        stack<int> st;

        for (int i = 0; i < n; ++i){
            if (op.find(tokens[i]) == op.end()){
                st.push(stoi(tokens[i]));
            }
            else {
                int a = st.top();
                st.pop();
                int b = st.top(); 
                st.pop();
                if (tokens[i] == "*"){
                    st.push(b*a); 
                }
                else if (tokens[i] == "/"){
                    st.push(b/a); 
                }
                else if (tokens[i] == "+"){
                    st.push(b+a);
                }
                else if (tokens[i] == "-"){
                    st.push(b-a);
                }
            }
        }

        return st.top();
    }
};
