class Solution {
public:
    int sub(vector<int>& a,vector<int>& b){
        vector<int> ans;
        for(int i=0;i<101;i++) ans.push_back(a[i]-b[i]);
        int p=0,mn=1e9;
        for(int i=0;i<101;i++) if(ans[i]!=0){
            if(!p) p=i;
            else {
                mn=min(mn,i-p);
                p=i;
            }
        }
        if(mn==1e9) return -1;
        return mn;
    }
    vector<int> minDifference(vector<int>& a, vector<vector<int>>& q) {
        int n=a.size();
        vector<vector<int>> dp(n+1,vector<int> (101));
        for(int i=0;i<n;i++){
            dp[i+1]=dp[i];
            dp[i+1][a[i]]++;
        }
        vector<int> ans;
        for(auto x:q){
            int l=x[0];
            int r=x[1]+1;
            ans.push_back(sub(dp[r],dp[l]));
        }
        return ans;
        
    }
};
