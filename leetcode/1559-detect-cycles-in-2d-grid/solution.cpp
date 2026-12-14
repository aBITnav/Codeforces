class Solution {
public:
    int dx[4]={1,0,-1,0};
    int dy[4]={0,-1,0,1};
    bool c;
    void dfs(vector<vector<char>>& g,vector<vector<int>>& vis,int a,int b,int p,int q){
        vis[a][b]=1;
        for(int i=0;i<4;i++){
            int x=a+dx[i];
            int y=b+dy[i];
            if(x>=0 and y>=0 and x<g.size() and y<g[0].size() and g[x][y]==g[a][b]){
                if(vis[x][y] and x!=p and y!=q) c=true;
                else if(!vis[x][y]) dfs(g,vis,x,y,a,b);
            }
        }
    }
    bool containsCycle(vector<vector<char>>& g) {
        c=false;
        int m=g.size();
        if(!m) return false;
        int n=g[0].size();
        vector<vector<int>> vis(m,vector<int> (n,0));
        for(int i=0;i<m;i++)
            for(int j=0;j<n;j++){
                if(!vis[i][j]) dfs(g,vis,i,j,-1,-1);
            }
        return c;
    }
};
