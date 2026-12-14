class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int dx[8]={1,1,0,-1,-1,-1,0,1};
        int dy[8]={0,-1,-1,-1,0,1,1,1};
        int n=grid.size();
        if(grid[0][0] or grid[n-1][n-1]) return -1;
        vector<vector<int>> dis(n,vector<int>(n,-1));
        queue<pair<int,int>> q;
        q.push({0,0});
        dis[0][0]=1;
        grid[0][0]=1;
        while(!q.empty()){
            int x=q.front().first;
            int y=q.front().second;
            q.pop();
            for(int i=0;i<8;i++){
                int nx=x+dx[i];
                int ny=y+dy[i];
                if(nx<0 or ny<0 or nx>=n or ny>=n or grid[nx][ny]) continue;
                dis[nx][ny]=dis[x][y]+1;
                grid[nx][ny]=1;
                q.push({nx,ny});
            }
        }
        return dis[n-1][n-1];
    }
};
