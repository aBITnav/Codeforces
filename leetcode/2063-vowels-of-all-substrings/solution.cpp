class Solution {
public:
    bool isVowel(char c){
        return (c=='a' or c=='e' or c=='i' or c=='o' or c=='u');
    }
    long long countVowels(string word) {
        int n=word.size();
        long long dp[n+1],ans=0;
        dp[0]=0;
        int p=0;
        for(int i=1;i<=n;i++){
            if(isVowel(word[i-1])) {
                dp[i]=i+dp[p];
                p=i;
            } else dp[i]=dp[p];
            ans+=dp[i];
        }
        return ans;
    }
};
