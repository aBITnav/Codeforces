class Solution {
public:
    void dfs(vector<vector<int>>&g,vector<int>&vis,int s){
        vis[s]=1;
        for(int i:g[s]) if(!vis[i]) dfs(g,vis,i);
    }
    bool canVisitAllRooms(vector<vector<int>>& g) {
        int n=g.size();
        vector<int> vis(n);
        dfs(g,vis,0);
        for(int i=0;i<n;i++) if(!vis[i]) return 0;
        return 1;
    }
};
