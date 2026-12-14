class LRUCache {
public:
    list<int> ll;
    int n;
    unordered_map<int,list<int> :: iterator > p;
    unordered_map<int,int> val;
    LRUCache(int capacity) {
        n=capacity;
    }
    
    int get(int key) {
        if(p.find(key)==p.end()) return -1;
        ll.erase(p[key]);
        ll.push_front(key);
        p[key]=ll.begin();
        return val[key];
    }
    
    void put(int key, int value) {
        val[key]=value;
        if(p.find(key)!=p.end()) ll.erase(p[key]);
        ll.push_front(key);
        p[key]=ll.begin();
        if(ll.size()>n) {
            int x=ll.back();
            ll.pop_back();
            p.erase(x);
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
