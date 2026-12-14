class Solution {
public:
    void dfs(int s,vector<vector<int>>& g,vector<int>& vis){
        vis[s]=1;
        for(int j=0;j<g.size();j++) if(s!=j and g[s][j] and !vis[j]) dfs(j,g,vis);
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size(),ans=0;
        vector<int> vis(n);
        for(int i=0;i<n;i++) if(!vis[i]){
            ans++;
            dfs(i,isConnected,vis);
        }
        return ans;
    }
};
