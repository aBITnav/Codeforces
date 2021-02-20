class Solution {
public:
    vector<vector<int>> highestPeak(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        queue<pair<int,int>> q;
        int dx[4]={1,0,-1,0};
        int dy[4]={0,-1,0,1};
        for(int i=0;i<m;i++)
            for(int j=0;j<n;j++)
                if(grid[i][j]) q.push({i,j});
        vector<vector<int>> dis(m,vector<int> (n));
        while(!q.empty()){
            int x=q.front().first;
            int y=q.front().second;
            q.pop();
            for(int i=0;i<4;i++){
                int nx=x+dx[i];
                int ny=y+dy[i];
                if(nx>=0 and nx<m and ny>=0 and ny<n and !grid[nx][ny]){
                    grid[nx][ny]=1;
                    dis[nx][ny]=dis[x][y]+1;
                    q.push({nx,ny});
                }
            }
        }
        return dis;
    }
};
