class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<pair<int,int>> g[n+1];
        vector<int> d(n+1,1e9);
        for(auto i:times){
            g[i[0]].push_back({i[1],i[2]});
        }
        set<pair<int,int>> q;
        q.insert({0,k});
        d[k]=d[0]=0;
        while(!q.empty()){
            int u=q.begin()->second;
            q.erase(q.begin());
            for(auto i:g[u]){
                int v=i.first;
                int w=i.second;
                if(d[u]+w<d[v]){
                    //q.erase({d[v],v});
                    d[v]=d[u]+w;
                    q.insert({d[v],v});
                }
            }
        }
        int ans=0;
        for(int i:d)    ans=max(ans,i);
        if(ans>1e7) ans=-1;
        return ans;
    }
};
