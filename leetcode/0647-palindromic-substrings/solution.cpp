class Solution {
public:
    int countSubstrings(string s) {
        int ans=0,n=s.size(),j;
        vector<vector<bool>> dp(n,vector<bool>(n,false));
        for(int l=0;l<n;l++) for(int i=0;i<n-l;i++){
            j=i+l;
            //cout<<i<<" "<<j<<"\n";
            if(i==j) dp[i][j]=1;
            else if(i+1==j) dp[i][j]=(s[i]==s[j]);
            else dp[i][j]=dp[i+1][j-1]&(s[i]==s[j]);
            ans+=dp[i][j];
        }
        return ans;
    }
};
