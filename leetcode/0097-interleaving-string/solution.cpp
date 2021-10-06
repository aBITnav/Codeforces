class Solution {
public:
    int dp[101][101];
    bool chk(int i,int j,int k,string s1,string s2,string s3){
        if(i==s1.size()) return s2.substr(j)==s3.substr(k);
        if(j==s2.size()) return s1.substr(i)==s3.substr(k);
        if(dp[i][j]!=-1) return dp[i][j];
        bool ans=(s1[i]==s3[k] and chk(i+1,j,k+1,s1,s2,s3));
        ans=ans or (s2[j]==s3[k] and chk(i,j+1,k+1,s1,s2,s3));
        return dp[i][j]=ans;
    }
    bool isInterleave(string s1, string s2, string s3) {
        if(s1.size()+s2.size()!=s3.size()) return 0;
        memset(dp,-1,sizeof(dp));
        return chk(0,0,0,s1,s2,s3);
    }
};
