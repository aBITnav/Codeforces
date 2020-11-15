class OrderedStream {
public:
    vector<string> s;
    int i;
    OrderedStream(int n) {
        s.resize(n+1);
        i=1;
    }
    
    vector<string> insert(int id, string v) {
        s[id]=v;
        vector<string> t;
        for(;i<s.size();i++) if(s[i]!="") t.push_back(s[i]); else break;
        
        return t;
    }
};

/**
 * Your OrderedStream object will be instantiated and called as such:
 * OrderedStream* obj = new OrderedStream(n);
 * vector<string> param_1 = obj->insert(id,value);
 */
