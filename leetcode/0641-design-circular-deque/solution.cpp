class MyCircularDeque {
    int l,r,n,siz;
    vector<int> v;
public:    
    MyCircularDeque(int k) {
        v.resize(k);
        n=k;
        l=0;
        r=0;
        siz=0;
    }
    
    bool insertFront(int value) {
        if(isFull()) return 0;
        if(siz==0) l=1,r=0;
        l=(l-1+n)%n;
        v[l]=value;
        siz++;
        return true;
    }
    
    bool insertLast(int value) {
        if(isFull()) return 0;
        if(siz==0) l=0,r=-1;
        r=(r+1)%n;
        v[r]=value;
        siz++;
        return true;
    }
    
    bool deleteFront() {
        if(isEmpty()) return 0;
        l=(l+1)%n;
        siz--;
        return true;
        
    }
    
    bool deleteLast() {
        if(isEmpty()) return 0;
        r=(r-1+n)%n;
        siz--;
        return true;
    }
    
    int getFront() {
        if(isEmpty()) return -1;
        return v[l];
    }
    
    int getRear() {
        if(isEmpty()) return -1;
        return v[r];
    }
    
    bool isEmpty() {
        return (siz==0);
    }
    
    bool isFull() {
        return (siz==n);
    }
};

/**
 * Your MyCircularDeque object will be instantiated and called as such:
 * MyCircularDeque* obj = new MyCircularDeque(k);
 * bool param_1 = obj->insertFront(value);
 * bool param_2 = obj->insertLast(value);
 * bool param_3 = obj->deleteFront();
 * bool param_4 = obj->deleteLast();
 * int param_5 = obj->getFront();
 * int param_6 = obj->getRear();
 * bool param_7 = obj->isEmpty();
 * bool param_8 = obj->isFull();
 */
