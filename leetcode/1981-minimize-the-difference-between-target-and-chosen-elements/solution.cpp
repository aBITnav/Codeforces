class Solution {
public:
    int dp[70][10000];
    bool solve(int i,int t,vector<vector<int>>& mat){
        if(t<0) return false; 
        if(i==mat.size()) return t==0;
        if(dp[i][t]!=-1) return dp[i][t];
        bool ans=false;
        for(int j=0;j<mat[i].size();j++){
            ans=ans or solve(i+1,t-mat[i][j],mat) ;
        }
        return dp[i][t]=ans;
    }
    int minimizeTheDifference(vector<vector<int>>& mat, int target) {
        int ans=1e9,l=0;
        memset(dp,-1,sizeof(dp));
        for(auto i:mat) l+=*max_element(i.begin(),i.end());
        int tl=target,tr=target;
        while(tl>0 and !solve(0,tl,mat)) tl--;
        if(tl==0) tl=-1e9;
        l=max(2*l,2*target);
        while(tr<=l and !solve(0,tr,mat)) tr++;
        if(tr>l) tr=1e9;
        return min(target-tl,tr-target);
    }
};
