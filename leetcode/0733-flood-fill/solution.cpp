#define vii vector<vector<int>>
class Solution {
public:
    int dx[4]={1,0,-1,0};
    int dy[4]={0,-1,0,1};
    void dfs(int x,int y,int c,vii &g,vii &vis){
        vis[x][y]=1;
        int pc=g[x][y];
        g[x][y]=c;
        for(int i=0;i<4;i++){
            int nx=x+dx[i];
            int ny=y+dy[i];
            if(nx>=0 and nx<g.size() and ny>=0 and ny<g[0].size() and !vis[nx][ny] and g[nx][ny]==pc){
                dfs(nx,ny,c,g,vis);
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int newColor) {
        int m=image.size(),n=image[0].size();
        vii vis(m,vector<int>(n));
        dfs(sr,sc,newColor,image,vis);
        return image;
    }
};
