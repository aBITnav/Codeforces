class Solution {
public:
    map<string,bool> dp;
    bool solve(string s,string t){
        if(s==t) return true;
        string key=s+"_"+t;
        if(dp.find(key)!=dp.end()) return dp[key];
        int n=s.size();
        for(int i=1;i<n;i++){
            if(solve(s.substr(0,i),t.substr(0,i)) and solve(s.substr(i),t.substr(i)))
              return dp[key]=true;
            if(solve(s.substr(0,i),t.substr(n-i)) and solve(s.substr(i),t.substr(0,n-i)))
                return dp[key]=true;
        }

        return dp[key]=false;
    }
    bool isScramble(string A, string B) {
        if(A.size()!=B.size()) return false;
        return solve(A,B);
    }
};
