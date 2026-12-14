class Solution {
public:
    int maxVowels(string s, int k) {
        int n=s.size();
        int dp[n];
        for(int i=0;i<n;i++){
            if(s[i]=='a' or s[i]=='e' or s[i]=='i' or s[i]=='o' or s[i]=='u') dp[i]=1;
            else dp[i]=0;
        }
        int l=0;
        for(int i=0;i<k;i++) l+=dp[i];
        int mx=l;
        for(int i=k;i<n;i++){
            l+=dp[i];
            l-=dp[i-k];
            mx=max(mx,l);
        }
        return mx;
        
    }
};
