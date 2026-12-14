#define ll long long
class Solution {
public:
    void dfs1(int s,int p,vector<ll>& in,vector<ll> g[]){
        for(int i:g[s]) if(i!=p){
            dfs1(i,s,in,g);
            in[s]+=in[i];
        }
    }
    void dfs2(int s,int p,vector<ll>& in,vector<ll>& out,vector<ll>& ans,vector<ll> g[]){
        for(int i:g[s]) if(i!=p){
            out[i]=out[s]+in[s]-in[i];
            dfs2(i,s,in,out,ans,g);
            ans[s]*=in[i];
        }
    }
    int countHighestScoreNodes(vector<int>& par) {
        int n=par.size();
        vector<ll> g[n],in(n,1),out(n),ans(n,1);
        for(int i=1;i<n;i++){
            g[i].push_back(par[i]);
            g[par[i]].push_back(i);
        }
        dfs1(0,-1,in,g);
        dfs2(0,-1,in,out,ans,g);
        ll mx=0;
        out[0]=1;
        for(int i=0;i<n;i++) {
            mx=max(mx,out[i]*ans[i]);
            ans[i]*=out[i];
        }
        ll c=0;
        for(ll i:ans) if(i==mx) c++;
        return c;
    }
};
