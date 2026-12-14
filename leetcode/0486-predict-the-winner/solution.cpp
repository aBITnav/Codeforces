class Solution {
public:
    int dp[20][20],vis[20][20];
    int dfs(vector<int>& a,int l,int r){
        if(l>r) return 0;
        if(vis[l][r]) return dp[l][r];
        int op1=a[l]-dfs(a,l+1,r);
        int op2=a[r]-dfs(a,l,r-1);
        vis[l][r]=1;
        return dp[l][r]=max(op1,op2);
    }
    bool PredictTheWinner(vector<int>& nums) {
        memset(vis,0,sizeof(vis));
        return dfs(nums,0,nums.size()-1)>=0;
    }
};
