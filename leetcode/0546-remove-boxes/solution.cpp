class Solution {
public:
    int dp[101][101][101];
    int solve(int l,int r,int s,vector<int>& a){
        if(l>r) return 0;
        if(dp[l][r][s]!=-1) return dp[l][r][s];
        int i=l+1,k=s;
        while(i<=r and a[i]==a[l]) i++,k++;
        int ans=(k+1)*(k+1)+solve(i,r,0,a);
        for(int k=l+1;k<=r;k++){
            if(a[k]==a[l]){
                ans=max(ans,solve(l+1,k-1,0,a)+solve(k,r,s+1,a));
            }
        }
        return dp[l][r][s]=ans;
    }
    int removeBoxes(vector<int>& boxes) {
        memset(dp,-1,sizeof(dp));
        return solve(0,boxes.size()-1,0,boxes);
    }
};
