class Solution {
public:
    void solve(int &ans,int i,int ch,set<int> &s){
        if(i==0){
            ans++;
            return;
        }
        if(ch==0) solve(ans,i-1,0,s);
        for(int j=0;j<=9;j++){
            if(s.count(j)) continue;
            s.insert(j);
            solve(ans,i-1,1,s);
            s.erase(j);
        }
    }
    int countNumbersWithUniqueDigits(int n) {
        int dp[10];
        dp[0]=1;
        dp[1]=9;
        dp[2]=81;
        int ans=0;
        for(int i=3;i<=n;i++) dp[i]=dp[i-1]*(11-i);
        for(int i=0;i<=n;i++) ans+=dp[i];
        return ans;
    }
};
