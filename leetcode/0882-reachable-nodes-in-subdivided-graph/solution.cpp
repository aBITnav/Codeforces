
class Solution {
public:
    int reachableNodes(vector<vector<int>>& edges, int mx, int n) {
        vector<pair<int,int>> g[n];
        for(auto i:edges){
            g[i[0]].push_back({i[1],i[2]+1});
            g[i[1]].push_back({i[0],i[2]+1});
        }
        vector<int> d(n,1e9+1e8);
        set<pair<int,int>> q;
        q.insert({0,0});
        d[0]=0;
        while(!q.empty()){
            int u=q.begin()->second;
            q.erase(q.begin());
            for(auto i:g[u]){
                int v=i.first;
                int w=i.second;
                if(d[u]+w<d[v]){
                    q.erase({d[v],v});
                    d[v]=d[u]+w;
                    q.insert({d[v],v});
                }
            } 
        }
        int ans=0;
        for(int i:d) if(i<=mx) ans++;
        for(auto i:edges){
            int x1=max(mx-d[i[0]],0);
            int x2=max(mx-d[i[1]],0);
            ans+=min(i[2],x1+x2);
        }
        return ans;
    }
};
