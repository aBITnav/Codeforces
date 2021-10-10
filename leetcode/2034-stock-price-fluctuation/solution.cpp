class StockPrice {
public:
    map<int,int> s;
    multiset<int> st;
    StockPrice() {
        
    }
    
    void update(int t, int p) {
        auto x=st.find(s[t]);
        if(x!=st.end()) st.erase(x);
        s[t]=p;
        st.insert(p);
    }
    
    int current() {
        return s.rbegin()->second;
    }
    
    int maximum() {
        return *st.rbegin();
    }
    
    int minimum() {
        return *st.begin();
    }
};

/**
 * Your StockPrice object will be instantiated and called as such:
 * StockPrice* obj = new StockPrice();
 * obj->update(timestamp,price);
 * int param_2 = obj->current();
 * int param_3 = obj->maximum();
 * int param_4 = obj->minimum();
 */
