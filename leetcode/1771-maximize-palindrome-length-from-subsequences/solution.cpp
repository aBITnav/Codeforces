class Solution {
public:
    int lps(string &s){
        string t=s;
        reverse(t.begin(),t.end());
        s="#"+s;t="#"+t;
        int n=s.size();
        int dp[n][n];
        for(int i=0;i<n;i++)
            for(int j=0;j<n;j++){
                if(i==0 or j==0) dp[i][j]=0;
                else if(s[i]==t[j])
                    dp[i][j]=dp[i-1][j-1]+1;
                else dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
                
            }
        return dp[n-1][n-1];
    }
    int longestPalindrome(string s1, string s2) {
        vector<int> fl(26,-1),fr(26,-1);
        for(int i=0;i<s1.size();i++) if(fl[s1[i]-'a']==-1) fl[s1[i]-'a']=i;
        for(int i=0;i<s2.size();i++) fr[s2[i]-'a']=i;
        int ans=0;
        for(int i=0;i<26;i++){
            if(fl[i]!=-1 and fr[i]!=-1){
                string s=s1.substr(fl[i])+s2.substr(0,fr[i]+1);
                ans=max(ans,lps(s));
            }
        }
        return ans;
        
    }
};
