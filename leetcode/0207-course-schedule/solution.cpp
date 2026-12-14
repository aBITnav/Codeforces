class Solution {
public:
    bool c=true;
    void dfs(vector<int> g[],vector<int> &vis,int p){
        vis[p]=1;
        for(int i:g[p]){
            if(vis[i]==1) c=false;
            else if(vis[i]==0) dfs(g,vis,i);
            
        }
        vis[p]=2;
    }
    bool canFinish(int n, vector<vector<int>>& p) {
        vector<int> g[n];
        vector<int> vis(n);
        for(auto i:p)
            g[i[1]].push_back(i[0]);
        for(int i=0;i<n;i++) if(!vis[i]) dfs(g,vis,i);
        return c;
    }
};
