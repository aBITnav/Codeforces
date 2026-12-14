class MedianFinder {
public:
    /** initialize your data structure here. */
    priority_queue<int> max_heap;
    priority_queue<int,vector<int>,greater<int> > min_heap;
    
    void addNum(int x) {
        if(max_heap.empty() and min_heap.empty()) max_heap.push(x);
        else{
            if(max_heap.top()<x){
                min_heap.push(x);
                if(min_heap.size()-max_heap.size()>1){
                    int t=min_heap.top();
                    min_heap.pop();
                    max_heap.push(t);
                }
            }
            else{
                max_heap.push(x);
                if(max_heap.size()-min_heap.size()>1){
                    int t=max_heap.top();
                    max_heap.pop();
                    min_heap.push(t);
                }
            }
        }
        
    }
    
    double findMedian() {
        if(max_heap.size()==min_heap.size())
        return ((min_heap.top()+max_heap.top())*1.0)/2;
        else if(max_heap.size()>min_heap.size()) return max_heap.top();
        return min_heap.top();
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */
