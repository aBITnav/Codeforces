class Solution {
public:
    int m,n;
    int dx[4]={1,0,-1,0};
    int dy[4]={0,-1,0,1};
    bool out(int x,int y){
        return x<0 or y<0 or x>=m or y>=n;
    }
    void dfs(vector<vector<char>>& g, string& s,bool& ans,int i,int x,int y,int dir){
        if(i==s.size()){
            if(out(x,y) or g[x][y]=='#') ans=true;
            return;
        }
        if(!out(x,y) and (g[x][y]==' ' or g[x][y]==s[i]))
            dfs(g,s,ans,i+1,x+dx[dir],y+dy[dir],dir);
    }
    bool placeWordInCrossword(vector<vector<char>>& board, string word) {
        m=board.size();
        n=board[0].size();
        bool ans=false;
        for(int i=0;i<m;i++) for(int j=0;j<n;j++) for(int dir=0;dir<4;dir++){
            if(out(i-dx[dir],j-dy[dir]) or board[i-dx[dir]][j-dy[dir]]=='#')
            dfs(board,word,ans,0,i,j,dir);
        }
        return ans;
    }
};
