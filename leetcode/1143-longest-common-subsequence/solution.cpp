class Solution {
public:
    int dp[1001][1001];
    int solve(string& s,string& t,int i,int j){
        if(i==s.size() or j==t.size()) return 0;
        if(dp[i][j]!=-1) return dp[i][j];
        int ans;
        if(s[i]==t[j]) ans=1+solve(s,t,i+1,j+1);
        else ans=max(solve(s,t,i+1,j),solve(s,t,i,j+1));
        return dp[i][j]=ans;
    }
    int longestCommonSubsequence(string text1, string text2) {
        memset(dp,-1,sizeof(dp));
        return solve(text1,text2,0,0);
    }
};
