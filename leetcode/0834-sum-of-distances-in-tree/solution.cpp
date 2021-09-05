class Solution {
public:
    void dfsi(int u,int par,vector<int> g[],vector<int>& in,vector<int>& s){
        for(int i:g[u]) if(i!=par){
            dfsi(i,u,g,in,s);
            in[u]+=in[i]+s[i];
            s[u]+=s[i];
        }
    }
    
    void dfso(int u,int par,vector<int> g[],vector<int>& in,vector<int>& out,vector<int>& s){
        if(u)   out[u]=out[par]+in[par]-in[u]+in.size()-2*s[u];
        for(int i:g[u]) if(i!=par){
            dfso(i,u,g,in,out,s);
        }
    }
    
    vector<int> sumOfDistancesInTree(int n, vector<vector<int>>& edges) {
        vector<int> g[n],in(n),out(n),ans(n),s(n,1);
        for(auto i:edges){
            g[i[0]].push_back(i[1]);
            g[i[1]].push_back(i[0]);
        }
        dfsi(0,-1,g,in,s);
        dfso(0,-1,g,in,out,s);
        for(int i=0;i<n;i++) ans[i]=(out[i]+in[i]);
        return ans;
        
        
    }
};
