class Solution {
public:
    vector<int> p,s;
    int par(int n){
        if(p[n]==-1) return n;
        return p[n]=par(p[n]);
    }
    void un(int a,int b){
        a=par(a);
        b=par(b);
        if(a==b) return;
        if(s[a]<s[b]) swap(a,b);
        p[b]=a;
        s[a]+=s[b];
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        p.resize(n+1,-1);
        s.resize(n+1,0);
        for(auto i:edges){
            if(par(i[0])==par(i[1])) return i;
            un(i[0],i[1]);
        }
        return {};
    }
};
