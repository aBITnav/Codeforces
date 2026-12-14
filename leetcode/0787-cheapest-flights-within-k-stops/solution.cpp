class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int K) {
        vector<int> dis(n,1e9);
        dis[src]=0;
        K++;
        while(K--){
            vector<int> dis1(dis);
            for(auto i:flights){
                int u=i[0],v=i[1],w=i[2];
                dis1[v]=min(dis[u]+w,dis1[v]);
            }
            dis=dis1;
            //swap(dis1,dis);
        }
        int ans=dis[dst];
        if(ans==1e9) ans=-1;
        return ans;
    }
};
