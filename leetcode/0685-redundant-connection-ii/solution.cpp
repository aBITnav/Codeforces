class Solution {
public:
    void dfs(vector<int> g[],vector<int> &vis,int u,int p,bool& chk){
        vis[u]=1;
        for(int i:g[u])
            if(!vis[i]) dfs(g,vis,i,u,chk);
            else if(vis[i]==1 and i!=p)    chk=1;
        vis[u]=2;
    } 
    vector<int> findRedundantDirectedConnection(vector<vector<int>>& edges) {
        int n=edges.size()+1;
        vector<int> g[n];
        for(auto i:edges)
            g[i[0]].push_back(i[1]);
        reverse(edges.begin(),edges.end());
        for(auto i:edges){
            auto ind=find(g[i[0]].begin(),g[i[0]].end(),i[1]);
            g[i[0]].erase(ind);
            vector<int> vis(n),in(n);
            bool chk=0,chk2=0,chk3=0;
            for(int i=1;i<n;i++) if(!vis[i]) dfs(g,vis,i,0,chk);
            if(chk) {
                g[i[0]].push_back(i[1]);
                continue;
            }
            for(auto j:edges){
                if(i==j) continue;
                in[j[1]]++;
                if(in[j[1]]>1) {
                    chk2=1;
                    break;
                }
            }
            if(chk) {
                g[i[0]].push_back(i[1]);
                continue;
            }
            int u=0;
            bool temp;
            for(int i=1;i<n;i++) {
                if(!in[i]) u=i;
                vis[i]=0;
            }
            dfs(g,vis,u,0,temp);
            for(int i=1;i<n;i++) if(!vis[i]) {
                chk3=1;
                break;
            }
            if(!chk3) return i;
            g[i[0]].push_back(i[1]);
        }
        return {};
    }
};



/*

[[1,2],[1,3],[2,3]]
[[1,2],[2,3],[3,4],[4,1],[1,5]]
[[4,2],[1,5],[5,2],[5,3],[2,4]]
[[2,1],[3,1],[4,2],[1,4]]

[2,3]
[4,1]
[4,2]
[2,1]

*/
