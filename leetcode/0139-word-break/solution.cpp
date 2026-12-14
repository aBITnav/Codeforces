class Solution {
public:
    map<string,bool> dict;
    int dp[301];
    bool solve(int i,string& s){
        if(i==s.size()) return true;
        if(dp[i]!=-1) return dp[i];
        string t;
        bool ans=false;
        for(int j=i;j<s.size();j++){
            t+=s[j];
            if(dict[t]) ans=ans|solve(j+1,s);
        }
        return dp[i]=ans;
    }
    
    bool wordBreak(string s, vector<string>& wordDict) {
        memset(dp,-1,sizeof(dp));
        for(string s:wordDict) dict[s]=1;
        return solve(0,s);
    }
};
