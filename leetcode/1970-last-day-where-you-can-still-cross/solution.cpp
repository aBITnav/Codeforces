class Solution {
public:
    int dx[4]={1,0,-1,0};
    int dy[4]={0,-1,0,1};
    
    void dfs(int x,int y,vector<vector<int>>& g){
        g[x][y]=2;
        for(int i=0;i<4;i++){
            int nx=x+dx[i];
            int ny=y+dy[i];
            if(nx>=0 and ny>=0 and nx<g.size() and ny<g[0].size() and g[nx][ny]==0)
                dfs(nx,ny,g);
        }
    }
    
    bool chk(int m,int r,int c,vector<vector<int>>& cells){
        vector<vector<int>> g(r,vector<int> (c));
        for(int i=0;i<=m;i++) g[cells[i][0]-1][cells[i][1]-1]=1;
        for(int i=0;i<c;i++) if(g[0][i]==0) dfs(0,i,g);
        for(int i=0;i<c;i++) if(g[r-1][i]==2) return true;
        return false;
    }
    
    int latestDayToCross(int row, int col, vector<vector<int>>& cells) {
        int n=cells.size();
        int l=0,r=n-1,mid;
        while(l<=r){
            mid=(l+r)/2;
            if(chk(mid,row,col,cells)) l=mid+1;
            else r=mid-1;
        }
        return l;
    }
};
