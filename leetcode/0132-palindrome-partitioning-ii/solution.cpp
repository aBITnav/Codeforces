class Solution {
public:
    int dp[2002][2002];
    //unordered_map<string,bool> p;
    bool palin(string& s){
        for(int i=0;i<s.size()/2;i++){
            if(s[i]!=s[s.size()-i-1]) return false;
        }
        return true;
    }
    int solve(int p,int i,string& s,string& cur){
        if(i>=s.size()) {
            if(palin(cur)) return 0;
            return 1e9;
        }
        if(dp[p][i]!=-1) return dp[p][i];
        cur+=s[i];
        int ans=solve(p,i+1,s,cur);
        cur.pop_back();
        string cur1;
        cur1+=s[i];
        if(palin(cur)) ans=min(ans,1+solve(i+1,i+1,s,cur1));
        return dp[p][i]=ans;
    }
    int minCut(string s) {
        memset(dp,-1,sizeof(dp));
        string cur;
        return solve(0,0,s,cur);
    }
};
