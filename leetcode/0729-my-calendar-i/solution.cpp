class MyCalendar {
public:
    map<int,int> f;
    MyCalendar() {
        f[-1]=-1;
        f[1e9+1e5]=1e9+1e5;
    }
    
    bool book(int start, int end) {
        auto pre=prev(f.upper_bound(start));
        auto post=f.lower_bound(start);
        if(pre->second<=start and end<=post->first){
            f[start]=end;
            return true;
        }
        return false;
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(start,end);
 */
