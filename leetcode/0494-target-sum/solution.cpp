class Solution {
public:
    int findTargetSumWays(vector<int>& a, int S) {
        int n=a.size();
        map<int,int> dp[n+1];
        dp[0][0]=1;
        for(int k=1;k<=n;k++){
            for(auto i:dp[k-1]){
                dp[k][i.first+a[k-1]]+=i.second;
                dp[k][i.first-a[k-1]]+=i.second;
            }
        }
       //for(auto i:dp[0]) cout<<i.first<<" "<<i.second<<endl;
        return dp[n][S];
    }
};
