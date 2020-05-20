class Solution {
public:
    int dp[610][101][101];
    int solve(vector<string>& s,int i,int m,int n){
        if(m<0 or n<0) return -1e9;
        if(i==s.size()) return 0;
        int x=0,y=0;
        //string key=to_string(i)+" "+to_string(m)+" "+to_string(n);
        if(dp[i][m][n]!=-1) return dp[i][m][n];
        for(char j:s[i]) if(j=='0') x++;else y++;
        return dp[i][m][n]=max(solve(s,i+1,m,n),1+solve(s,i+1,m-x,n-y));
    }
    int findMaxForm(vector<string>& strs, int m, int n) {
        memset(dp,-1,sizeof(dp));
        return solve(strs,0,m,n);
    }
};
