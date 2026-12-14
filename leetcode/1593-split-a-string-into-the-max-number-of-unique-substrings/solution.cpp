class Solution {
public:
    void solve(string &s,unordered_set<string> &m,int p,int sz,int& mx){
        int n=s.size();
        if(p==n){
            mx=max(mx,sz);
            return;
        }
        string cur="";
        for(int i=p;i<n;i++){
            cur+=s[i];
            //solve(s,m,i+1,sz,mx);
            if(m.find(cur)==m.end()){
                m.insert(cur);
                solve(s,m,i+1,sz+1,mx);
                m.erase(cur);
            }
        }
    }
    int maxUniqueSplit(string s) {
        unordered_set<string> m;
        int mx=0;
        solve(s,m,0,0,mx);
        return mx;
    }
};
