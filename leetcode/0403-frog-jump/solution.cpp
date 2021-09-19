class Solution {
public:
    int dp[2002][2002];
    int search(int x,vector<int>& a){
        auto i=lower_bound(a.begin(),a.end(),x);
        if(i==a.end() or *i!=x) return -1;
        return i-a.begin();
    }
    bool solve(int i,int k,vector<int>& a){
        if(i==-1) return false;
        if(i==a.size()-1) return true;
        if(dp[i][k]!=-1) return dp[i][k];
        bool ans=0;
        if(k!=1) ans=ans or solve(search(a[i]+k-1,a),k-1,a);
        if(k!=0) ans=ans or solve(search(a[i]+k,a),k,a);
        if(k!=-1)ans=ans or solve(search(a[i]+k+1,a),k+1,a);
        return dp[i][k]=ans;
    }
    bool canCross(vector<int>& stones) {
        memset(dp,-1,sizeof(dp));
        return solve(0,0,stones);
    }
};
