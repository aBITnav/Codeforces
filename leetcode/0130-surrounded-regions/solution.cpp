class Solution {
public:
    int dx[4]={1,0,-1,0};
    int dy[4]={0,-1,0,1};
    int m,n;
    void dfs(int x,int y,vector<vector<char>>& g){
        g[x][y]='.';
        for(int i=0;i<4;i++){
            int nx=x+dx[i];
            int ny=y+dy[i];
            if(nx<0 or ny<0 or nx>=m or ny>=n or g[nx][ny]!='O') continue;
            dfs(nx,ny,g);
        }
    }
    void solve(vector<vector<char>>& board) {
        m=board.size(),n=board[0].size();
        for(int i=0;i<m;i++)
            for(int j=0;j<n;j++) if(board[i][j]=='O'){
                if(i==0 or j==0 or i==m-1 or j==n-1) {
                    dfs(i,j,board);
                }
            }
        for(int i=0;i<m;i++)
            for(int j=0;j<n;j++) if(board[i][j]=='.') board[i][j]='O'; else board[i][j]='X';
        
    }
};
