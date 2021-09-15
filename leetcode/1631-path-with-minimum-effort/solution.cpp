class Solution {
public:
    int dx[4]={1,0,-1,0};
    int dy[4]={0,-1,0,1};
    int minimumEffortPath(vector<vector<int>>& heights) {
        int m=heights.size(),n=heights[0].size();
        set<pair<int,pair<int,int>>> q;
        vector<vector<int>> d(m,vector<int>(n,1e9));
        d[0][0]=0;
        q.insert({0,{0,0}});
        while(!q.empty()){
            int x=(*q.begin()).second.first;
            int y=(*q.begin()).second.second;
            int w=(*q.begin()).first;
            q.erase(q.begin());
            for(int i=0;i<4;i++){
                int nx=x+dx[i];
                int ny=y+dy[i];
                if(nx<0 or  ny<0 or nx>=m or ny>=n) continue;
                int nw=max(w,abs(heights[nx][ny]-heights[x][y]));
                if(nw<d[nx][ny]){
                    q.erase({d[nx][ny],{nx,ny}});
                    d[nx][ny]=nw;
                    q.insert({d[nx][ny],{nx,ny}});
                }
            }
        }
        return d[m-1][n-1];    
    }
};
