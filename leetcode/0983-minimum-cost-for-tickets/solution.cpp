class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& cost) {
        unordered_map<int,int> dp,mp;
        for(int i:days) mp[i]=1;
        for(int i=1;i<=365;i++)
            if(!mp[i]) 
                dp[i]=dp[i-1];
            else
                dp[i]=min({dp[i-1]+cost[0],dp[i-7]+cost[1],dp[i-30]+cost[2]});
        return dp[365];
    }
};
