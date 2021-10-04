class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int dx[4]={1,0,-1,0};
        int dy[4]={0,-1,0,1};
        int m=grid.size(),n=grid[0].size(),ans=0;
        for(int i=0;i<m;i++) for(int j=0;j<n;j++) if (grid[i][j]) for(int k=0;k<4;k++){
            int x=i+dx[k];
            int y=j+dy[k];
            if(x>=0 and y>=0 and x<m and y<n and grid[x][y]) ans--;
            ans++;
        }
        return ans;
    }
};
