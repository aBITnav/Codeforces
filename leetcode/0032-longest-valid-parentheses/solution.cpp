class Solution {
public:
    int longestValidParentheses(string s) {
        s=")"+s;
        vector<int> dp(s.size());
        for(int i=1;i<s.size();i++) if(s[i]==')'){
            int pre=dp[i-1]+1;
            if(s[i-pre]=='(') dp[i]=dp[i-pre-1]+1+pre;
        }
        return *max_element(dp.begin(),dp.end());
    }
};
