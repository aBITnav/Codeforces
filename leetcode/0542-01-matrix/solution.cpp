class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int dx[4]={1,0,-1,0};
        int dy[4]={0,1,0,-1};
        queue<pair<int,int>> q;
        int m=mat.size(),n=mat[0].size();
        vector<vector<int>> d(m,vector<int> (n,-1));
        for(int i=0;i<m;i++) for(int j=0;j<n;j++) if(mat[i][j]==0){
            d[i][j]=0;
            q.push({i,j});
        }
        while(!q.empty()){
            int x=q.front().first;
            int y=q.front().second;
            q.pop();
            for(int i=0;i<4;i++){
                int nx=x+dx[i];
                int ny=y+dy[i];
                if(nx>=0 and ny>=0 and nx<m and ny<n and d[nx][ny]==-1){
                    d[nx][ny]=d[x][y]+1;
                    q.push({nx,ny});
                }
            }
        }
        return d;
    }
};
