class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n=points.size();
        int g[n][n];
        for(int i=0;i<n;i++) for(int j=0;j<n;j++){
            g[i][j]=g[j][i]=abs(points[i][0]-points[j][0])+abs(points[i][1]-points[j][1]);
        }
        set<pair<int,int>> q;
        q.insert({0,0});
        vector<int> dis(n,1e9),vis(n);
        dis[0]=0;
        vis[0]=1;
        int ans=0;
        for(int i=0;i<n;i++){
            int u=q.begin()->second;
            int d=q.begin()->first;
            ans+=d;
            q.erase(q.begin());
            for(int v=0;v<n;v++) if(u!=v){
                int w=g[u][v];
                if(dis[v]>w and !vis[v]){
                    q.erase({dis[v],v});
                    dis[v]=w;
                    vis[u]=1;
                    q.insert({dis[v],v});
                }
            }
        }
        return ans;
    }
};
