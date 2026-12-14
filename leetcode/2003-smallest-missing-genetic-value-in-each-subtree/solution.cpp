#define vi  vector<int>
class Solution {
public:
    int t;
    void dfs(vi g[], vi& in, vi& out, vi& par,int u){
        in[u]=++t;
        for(int i:g[u]) if(i!=par[u]) dfs(g,in,out,par,i);
        out[u]=++t;
    }
    bool anc(vi& in,vi& out,int x,int y){
        return (in[x]<=in[y] and out[x]>=out[y]);
    }
    void solve(vi g[],vi& par,vi& val,vi &in,vi &out,set<int>& unu,int u,int one){
        for(int i:g[u]) if(i!=par[u] and !anc(in,out,i,one))
            solve(g,par,val,in,out,unu,i,one);
        unu.erase(val[u]);        
    }
    vector<int> smallestMissingValueSubtree(vector<int>& par, vector<int>& nums) {
        int n=nums.size();
        t=0;
        vector<int> mex(n,1);
        int one=find(nums.begin(),nums.end(),1)-nums.begin();
        if(one==n) return mex;
        vi g[n],in(n),out(n);
        for(int i=1;i<n;i++){
            g[i].push_back(par[i]);
            g[par[i]].push_back(i);
        }
        dfs(g,in,out,par,0);
        set<int> s;
        for(int i=1;i<=n+1;i++) s.insert(i);
        for(int i=0;i<n;i++){
            if(anc(in,out,one,i)) s.erase(nums[i]);
            if(!anc(in,out,i,one)) mex[i]=1;
        }
        mex[one]=*s.begin();
        //cout<<*s.begin()<<" ";
        int cur=par[one];
        while(cur!=-1){
            solve(g,par,nums,in,out,s,cur,one);
            mex[cur]=*s.begin();
            cur=par[cur];
        }
        return mex;
        
    }
};
