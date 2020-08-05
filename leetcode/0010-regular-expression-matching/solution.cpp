class Solution {
public:
    string s,t;
    int dp[100][100];
    bool solve(int i,int j){
        if(i==s.size()) return j==t.size();
        if(dp[i][j]!=-1) return dp[i][j]; 
        if(j<t.size()-1 and t[j+1]=='*'){
            if(s[i]==t[j] or t[j]=='.') dp[i][j]=solve(i+1,j) or solve(i,j+2);
            else dp[i][j]=solve(i,j+2);
        }
        else if(s[i]==t[j] or t[j]=='.') dp[i][j]=solve(i+1,j+1);
        else dp[i][j]=0;
        return dp[i][j];
    }
    bool isMatch(string S, string p) {
        s=S,t=p;
        memset(dp,-1,sizeof(dp));
        s+='#';t+='#';
        return solve(0,0);
    }
};
