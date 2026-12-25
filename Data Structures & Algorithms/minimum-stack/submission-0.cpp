class MinStack {
public:
    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
        if(history.empty() || history.top() >= val)
            history.push(val);
    }
    
    void pop() {
        int val = st.top();
        if(val == history.top())history.pop();
        st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return history.top();
    }
private:
    stack<int> history;
    stack<int> st;
};
