class TimeMap {
public:
    /** Initialize your data structure here. */
    unordered_map<string,map<int,string> > mp;
    void set(string key, string val, int t) {
        mp[key][t]=val;
    }
    
    string get(string key, int t) {
        auto it=mp[key].upper_bound(t);
        if(it==mp[key].begin()) return "";
        return (--it)->second;
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */
