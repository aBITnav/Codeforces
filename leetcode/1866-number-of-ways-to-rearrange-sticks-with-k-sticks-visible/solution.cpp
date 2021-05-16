class Solution {
public:
    int M=1e9+7;
    long long dp[1001][1001];
    long long mm(long long x,long long y){
        x%=M;y%=M;
        x=(x*y)%M;
        return x;
    }
    long long solve(long long n,long long k){
        if(n==0){
            return k==0;
        }
        if(k==0) return 0;
        if(dp[n][k]!=-1) return dp[n][k];
        return dp[n][k]=(solve(n-1,k-1)+mm(n-1,solve(n-1,k)))%M;
    }
    int rearrangeSticks(int n, int k) {
        memset(dp,-1,sizeof(dp));
        return solve(n,k);
    }
};
