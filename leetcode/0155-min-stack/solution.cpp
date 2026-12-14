class MinStack {
public:
    /** initialize your data structure here. */
    stack<long> stk;
    long mn;
    
    void push(long x) {
        if(stk.empty()){
            stk.push(0);
            mn=x;
        } else {
            stk.push(x-mn);
            mn=min(mn,x);
        }
    }
    
    void pop() {
        if(stk.top()<0) mn=mn-stk.top();
        stk.pop();
    }
    
    int top() {
        return mn+(stk.top()>=0)*stk.top();
    }
    
    int getMin() {
        return mn;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(x);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
