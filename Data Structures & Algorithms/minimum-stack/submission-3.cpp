class MinStack {
    stack<int> st;
    stack<int> mv;
public:
    MinStack() {
       st = {}; 
    }
    
    void push(int val) {
        st.push(val);
        if (mv.empty() || val <= mv.top()){
            mv.push(val);
        }
    }
    
    void pop() {
        if (!mv.empty() && mv.top() == st.top()){
            mv.pop();     
        }
        st.pop();
    }
    
    int top() {
       return st.top(); 
    }
    
    int getMin() {
        return mv.top();
    }
};
