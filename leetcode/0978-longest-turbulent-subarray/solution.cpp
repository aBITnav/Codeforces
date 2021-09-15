class Solution {
public:
    int maxTurbulenceSize(vector<int>& arr) {
        int n=arr.size(),mx=1;
        int dp[n][2];
        dp[0][0]=dp[0][1]=1;
        for(int i=1;i<n;i++){
            if(arr[i-1]<arr[i]){
                dp[i][1]=dp[i-1][0]+1;
                dp[i][0]=1;
            } else if(arr[i-1]>arr[i]){
                dp[i][0]=dp[i-1][1]+1;
                dp[i][1]=1;
            } else dp[i][0]=dp[i][1]=1;
            mx=max({mx,dp[i][0],dp[i][1]});
        }
        return mx;
    }
};
