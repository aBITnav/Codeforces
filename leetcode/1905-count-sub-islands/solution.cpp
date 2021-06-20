class Solution {
public:
    int dx[4]={1,0,-1,0};
    int dy[4]={0,-1,0,1};
    int m,n;
    
    void dfs(int x,int y,vector<vector<int>>& g,vector<vector<int>>& g1,vector<vector<int>>& vis,bool& b){
        vis[x][y]=1;
        if(!g1[x][y]) b=false;
        for(int i=0;i<4;i++){
            int nx=x+dx[i];
            int ny=y+dy[i];
            if(nx>=0 and ny>=0 and nx<m and ny<n and !vis[nx][ny] and g[nx][ny]==1){
                dfs(nx,ny,g,g1,vis,b);
            }
        }
    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        m=grid1.size();
        n=grid1[0].size();
        vector<vector<int>> vis(m,vector<int>(n,0));
        int ans=0;
        for(int i=0;i<m;i++)    for(int j=0;j<n;j++)   if(grid2[i][j]==1 && !vis[i][j]){
            bool b=true;
            dfs(i,j,grid2,grid1,vis,b);
            if(b) ans++;
        }
        return ans;
            
    }
};
