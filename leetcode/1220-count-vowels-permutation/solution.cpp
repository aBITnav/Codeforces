class Solution {
public:
    int countVowelPermutation(int n) {
        int dp[5][n],m=1e9+7,ans=0;
        for(int i=0;i<5;i++) dp[i][0]=1;
        for(int i=1;i<n;i++){
            dp[0][i]=((dp[1][i-1]%m+dp[2][i-1]%m)%m+dp[4][i-1]%m)%m;
            dp[1][i]=(dp[0][i-1]%m+dp[2][i-1]%m)%m;
            dp[2][i]=(dp[1][i-1]%m+dp[3][i-1]%m)%m;
            dp[3][i]=dp[2][i-1]%m;
            dp[4][i]=(dp[2][i-1]%m+dp[3][i-1]%m)%m;
        }
        for(int i=0;i<5;i++) ans=(ans%m+dp[i][n-1]%m)%m;
        return ans;
	    
    }
};
