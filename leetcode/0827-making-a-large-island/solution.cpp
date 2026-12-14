class Solution {
public:
    int dx[4]={1,0,-1,0};
    int dy[4]={0,-1,0,1};
    int n;
    void dfs(int x,int y,int c,int& sz,vector<vector<int>>& g){
        g[x][y]=c;
        sz++;
        for(int i=0;i<4;i++){
            int nx=x+dx[i];
            int ny=y+dy[i];
            if(nx>=0 and ny>=0 and nx<n and ny<n and g[nx][ny]==1){
                dfs(nx,ny,c,sz,g);
            }
        }
    }
    int largestIsland(vector<vector<int>>& g) {
        n=g.size();
        int c=2,ans=0;
        map<int,int> s;
        for(int i=0;i<n;i++) for(int j=0;j<n;j++)    if(g[i][j]==1){
            int sz=0;
            dfs(i,j,c,sz,g);
            s[c]=sz;
            c++;
        }
      
        //for(int i=0;i<n;i++) {for(int j=0;j<n;j++) cout<<g[i][j]<<" ";cout<<"\n";}cout<<"\n";
        if(c<4) return min(s[c-1]+1,n*n);
        for(int i=0;i<n;i++) for(int j=0;j<n;j++) if(!g[i][j]) {
            set<int> st;
            for(int k=0;k<4;k++){
                int ni=i+dx[k];
                int nj=j+dy[k];
                if(ni>=0 and nj>=0 and ni<n and nj<n and g[ni][nj])
                    st.insert(g[ni][nj]);
            }
            int cc=1;
            for(int i:st) cc+=s[i];
            ans=max(ans,cc);
        }
        return ans;
    }
};
