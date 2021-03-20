class Solution {
public:
    
    int secondHighest(string s) {
        vector<int> v(10);
        for(char i:s){
            if(i>='0' and i<='9') v[i-'0']=1;
        }
        vector<int> t;
        for(int i=0;i<10;i++) if(v[i]) t.push_back(i);
        if(t.size()>1) return t[t.size()-2];
        return -1;
    }
};
