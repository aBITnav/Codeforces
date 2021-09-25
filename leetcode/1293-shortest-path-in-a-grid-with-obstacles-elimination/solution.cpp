class Solution {
public:
    int shortestPath(vector<vector<int>>& grid, int K) {
        int m=grid.size();
        int n=grid[0].size();
        if(K>=m+n-3) return m+n-2;
        int dx[4]={1,0,-1,0};
        int dy[4]={0,-1,0,1};
        int dis[m][n][K+1];
        for(int i=0;i<m;i++) for(int j=0;j<n;j++) for(int k=0;k<=K;k++) dis[i][j][k]=1e9;
        dis[0][0][0]=0;
        queue<pair<int,pair<int,int>>> q; //k x y
        q.push({0,{0,0}});
        while(!q.empty()){
            int k=q.front().first;
            int x=q.front().second.first;
            int y=q.front().second.second;
            q.pop();
            for(int i=0;i<4;i++){
                int nx=x+dx[i];
                int ny=y+dy[i];
                if(nx<0 or ny<0 or nx>=m or ny>=n or dis[nx][ny][k]<1e5) continue;
                if(grid[nx][ny]==1){
                    if(k<K){
                        dis[nx][ny][k+1]=dis[x][y][k]+1;
                        q.push({k+1,{nx,ny}});
                    }
                } else {
                    dis[nx][ny][k]=dis[x][y][k]+1;
                    q.push({k,{nx,ny}});
                }
            }
        }
        int ans=*min_element(dis[m-1][n-1],dis[m-1][n-1]+K+1);
        if(ans>1e5) ans=-1;
        return ans;
    }
};
