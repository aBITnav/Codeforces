class Solution {
public:
    int orangesRotting(vector<vector<int>>& mat) {
        int dx[4]={1,0,-1,0};
        int dy[4]={0,1,0,-1};
        queue<pair<int,int>> q;
        int m=mat.size(),n=mat[0].size(),ans=0;
        vector<vector<int>> d(m,vector<int> (n));
        for(int i=0;i<m;i++) for(int j=0;j<n;j++) if(mat[i][j]==2){
            q.push({i,j});
        }
        while(!q.empty()){
            int x=q.front().first;
            int y=q.front().second;
            q.pop();
            for(int i=0;i<4;i++){
                int nx=x+dx[i];
                int ny=y+dy[i];
                if(nx>=0 and ny>=0 and nx<m and ny<n and mat[nx][ny]==1){
                    d[nx][ny]=d[x][y]+1;
                    mat[nx][ny]=2;
                    q.push({nx,ny});
                }
            }
        }
        for(int i=0;i<m;i++) for(int j=0;j<n;j++){
            if(mat[i][j]==1) return -1;
            ans=max(ans,d[i][j]);
        }
        return ans;
    }
};
