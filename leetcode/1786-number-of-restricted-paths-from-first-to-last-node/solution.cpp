class Solution {
public:
    int M=1e9+7;
    void dfs(int s,vector<pair<int,int>> adj[],vector<int>&d,vector<int>&p,vector<int> &vis){
        vis[s]=1;
        for(auto [i,w]:adj[s])
            if(d[i]<d[s] and !vis[i])
                dfs(i,adj,d,p,vis);
        for(auto [i,w]:adj[s]) if(d[i]<d[s]) p[s]=(p[s]+p[i])%M;
    }
        
    int countRestrictedPaths(int n, vector<vector<int>>& edges) {
        set<pair<int,int>> q;
	    vector<pair<int,int>> g[n+1];
        for(auto i:edges){
            g[i[0]].push_back({i[1],i[2]});
            g[i[1]].push_back({i[0],i[2]});
        }
        q.insert({0,n});
        vector<int> d(n+1,1e9);
        d[n]=0;
        while(!q.empty()){
            int from=q.begin()->second;
            q.erase(q.begin());
            for(auto i:g[from]){
                int to=i.first;
                int w=i.second;
                if(d[to]>d[from]+w){
                    q.erase({d[to],to});
                    d[to]=d[from]+w;
                    q.insert({d[to],to});
                }
            }	
        }
        
        vector<int> p(n+1),vis(n+1);
        p[n]=1;
        dfs(1,g,d,p,vis);
        return p[1];
    }
};
