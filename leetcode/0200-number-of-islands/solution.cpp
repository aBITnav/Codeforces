class Solution {
public:
    int dx[4]={1,0,-1,0};
    int dy[4]={0,-1,0,1};
    void dfs(vector<vector<char>>& g,int x,int y){
        g[x][y]='0';
        for(int i=0;i<4;i++){
            int nx=x+dx[i];
            int ny=y+dy[i];
            if(nx<0 or ny<0 or nx>=g.size() or ny>=g[0].size() or g[nx][ny]=='0') continue;
            dfs(g,nx,ny);
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int c=0;
        for(int i=0;i<grid.size();i++) for(int j=0;j<grid[0].size();j++) if(grid[i][j]=='1'){
            
            dfs(grid,i,j);
            c++;
        }
        return c;
    }
};
