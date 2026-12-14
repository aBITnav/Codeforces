class MyQueue {
public:
    /** Initialize your data structure here. */
    stack<int> s1;
    stack<int> s2;
    
    void interchange(){
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }
    }
    MyQueue() {
        
    }
    
    /** Push element x to the back of queue. */
    void push(int x) {
        s1.push(x);
    }
    
    /** Removes the element from in front of queue and returns that element. */
    int pop() {
        if(s2.empty()) interchange();
        int t=s2.top();
        s2.pop();
        return t;
    }
    
    /** Get the front element. */
    int peek() {
        if(s2.empty()) interchange();
        int t=s2.top();
        return t;
    }
    
    /** Returns whether the queue is empty. */
    bool empty() {
        return s1.empty() and s2.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */
