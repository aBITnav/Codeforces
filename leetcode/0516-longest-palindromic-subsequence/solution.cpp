class Solution {
public:
    int dp[1001][1001];
    int solve(string& s,int l,int r){
        if(l>r) return 0;
        if(l==r) return 1;
        if(dp[l][r]!=-1) return dp[l][r]; 
        int ans=0;
        if(s[l]==s[r]) ans=2+solve(s,l+1,r-1);
        else ans=max(solve(s,l+1,r),solve(s,l,r-1));
        return dp[l][r]=ans;
    }
    int longestPalindromeSubseq(string s) {
        memset(dp,-1,sizeof(dp));
        return solve(s,0,s.size()-1);
    }
};
