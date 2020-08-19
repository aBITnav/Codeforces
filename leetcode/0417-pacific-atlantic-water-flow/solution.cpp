
class Solution {
public:
    int m,n;
    bool vis[150][150];
    int dx[4]={1,0,-1,0};
    int dy[4]={0,-1,0,1};
    void dfs(int x,int y,vector<vector<int>>& matrix,bool& p,bool& a){
        vis[x][y]=1;
        for(int i=0;i<4;i++){
            int nx=x+dx[i],ny=y+dy[i];
            if(nx<0 or ny<0) p=1;
            else if(nx>=m or ny>=n) a=1;
            else if(!vis[nx][ny] and matrix[nx][ny]<=matrix[x][y]) 
                dfs(nx,ny,matrix,p,a);
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& matrix) {
        vector<vector<int>> ans;
        m=matrix.size();
        if(!m) return ans;
        n=matrix[0].size();
        
        for(int i=0;i<m;i++) for(int j=0;j<n;j++){
            memset(vis,0,sizeof(vis));
            bool p=false,a=false;
            dfs(i,j,matrix,p,a);
            if(p and a) ans.push_back({i,j});
        }
        return ans;
    }
};
