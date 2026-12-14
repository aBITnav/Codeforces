class Solution {
public:
    bool ans=true;
    void dfs(int p,vector<vector<int>>& g,vector<int>& vis,vector<int>& col){
        vis[p]=1;
        for(int i:g[p]){
            if(col[i]==col[p]) ans=false;
            if(!vis[i]){
                col[i]=(col[p]+1)%2;
                dfs(i,g,vis,col);
            }
        }
    }
    
    bool isBipartite(vector<vector<int>>& g) {
        int n=g.size();
        vector<int> vis(n),col(n,-1);
        for(int i=0;i<n;i++)
            if(!vis[i]){
                col[i]=0;
                dfs(i,g,vis,col);
            }
        return ans;
    }
};
