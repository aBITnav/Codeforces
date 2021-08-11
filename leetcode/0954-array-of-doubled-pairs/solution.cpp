class Solution {
public:
    bool chk(multiset<int>& s){
        while(!s.empty()){
            auto x=s.begin();
            auto y=s.find((*x)*2);
            if(y==s.end()) return 0;
            s.erase(x);
            s.erase(y);
        }
        return 1;
    }
    
    bool canReorderDoubled(vector<int>& arr) {
        multiset<int> sp,sn,sz;
        for(int i:arr) 
            if(i>0) sp.insert(i); 
            else if(i==0) sz.insert(i);
            else sn.insert(-i);
        return (chk(sp) && chk(sn) && sz.size()%2==0);
    }
};
