class SeatManager {
public:
    set<int> av;
    SeatManager(int n) {
        for(int i=1;i<=n;i++) av.insert(i);
    }
    
    int reserve() {
        int ans=(*av.begin());
        av.erase(ans);
        return ans;
    }
    
    void unreserve(int s) {
        av.insert(s);
    }
};

/**
 * Your SeatManager object will be instantiated and called as such:
 * SeatManager* obj = new SeatManager(n);
 * int param_1 = obj->reserve();
 * obj->unreserve(seatNumber);
 */
