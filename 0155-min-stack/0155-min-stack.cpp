class MinStack {
    stack<int>s,st;
public:
    void push(int value) {
        s.push(value);
        if(st.empty() || st.top()>=value) st.push(value);
    }
    
    void pop() {
        if(st.top()==s.top()) st.pop();
        s.pop();
    }
    
    int top() {
        if(s.empty()) return -1;
        return s.top();
    }
    
    int getMin() {
        if(st.empty()) return -1;
        else return st.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */