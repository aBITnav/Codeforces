class Solution {
public:
    long long dp[100005];
    map<int,vector<pair<int,int>>> m;
    long long solve(int i){
        if(dp[i]!=-1) return dp[i];
        auto j=m.lower_bound(i);
        if(j==m.end()) return 0;
        int nxt=j->first;
        long long ans=solve(nxt+1);
        for(auto p:j->second){
            ans=max(ans,p.second+p.first-nxt+solve(p.first));
        }
        return dp[i]=ans;
    }
    long long maxTaxiEarnings(int n, vector<vector<int>>& rides) {
        m.clear();
        memset(dp,-1,sizeof(dp));
        for(auto i:rides) m[i[0]].push_back({i[1],i[2]});
        return solve(0);
    }
};
