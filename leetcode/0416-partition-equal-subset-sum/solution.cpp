class Solution {
public:
    bool canPartition(vector<int>& a) {
        int s=0;
        for(int i:a) s+=i;
        if(s%2) return 0;
        s/=2;
        int dp[s+1];
        memset(dp,0,sizeof(dp));
        dp[0]=1;
        for(int i:a) 
            for(int j=s;j>=i;j--)  dp[j]= dp[j] or dp[j-i];
        return dp[s];
    }
};
