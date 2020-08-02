class Solution {
public:
    void gameOfLife(vector<vector<int>>& g) {
        int dx[8]={1,1,0,-1,-1,-1,0,1};
        int dy[8]={0,-1,-1,-1,0,1,1,1};
        int m=g.size();
        if(!m) return;
        int n=g[0].size();
        vector<vector<int>> A=g;
        for(int i=0;i<m;i++) for(int j=0;j<n;j++){
            int c=0;
            for(int k=0;k<8;k++){
                int x=i+dx[k],y=j+dy[k];
                if(x>=0 and x<m and y>=0 and y<n)
                    c+=A[x][y];
            }
            if(A[i][j]){
                if(c<2 or c>3) g[i][j]=0;
            }
            else if(c==3) g[i][j]=1;
        }
    }
};
