class Solution {
public:
    int dx[4]={1,0,-1,0};
    int dy[4]={0,-1,0,1};
    void dfs(int x,int y,vector<vector<int>> &g,int &sz){
        sz++;
        g[x][y]=2;
        for(int i=0;i<4;i++){
            int nx=x+dx[i];
            int ny=y+dy[i];
            if(nx>=0 and nx<g.size() and ny>=0 and ny<g[0].size() and g[nx][ny]==1){
                dfs(nx,ny,g,sz);
            }
        }
    }
    int maxAreaOfIsland(vector<vector<int>>& g) {
        int ans=0;
        for(int i=0;i<g.size();i++) for(int j=0;j<g[0].size();j++) if(g[i][j]==1){
            int sz=0;
            dfs(i,j,g,sz);
            ans=max(ans,sz);
        }
        return ans;
    }
};
