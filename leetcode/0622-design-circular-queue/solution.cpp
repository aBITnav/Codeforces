class MyCircularQueue {
public:
    int k;
    queue<int> q;
    MyCircularQueue(int k) {
        this->k=k;
    }
    
    bool enQueue(int value) {
        if(q.size()==k) return false;
        q.push(value);
        return true;
    }
    
    bool deQueue() {
        if(q.empty()) return false;
        q.pop();
        return true;
    }
    
    int Front() {
        if(q.empty()) return -1;
        return q.front();
    }
    
    int Rear() {
        if(q.empty()) return -1;
        //return q.front();
        queue<int> Q=q;
        stack<int> temp;
        while(!Q.empty()) temp.push(Q.front()),Q.pop();
        int x=temp.top();
        //while(!temp.empty()) q.push(temp.top()),temp.pop();
        return x;
        
    }
    
    bool isEmpty() {
        return q.empty();
    }
    
    bool isFull() {
        return q.size()==k;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */
