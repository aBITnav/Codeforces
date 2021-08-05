class Solution {
public:
    map<pair<int,int>,int> dp;
    int solve(int l,int r,bool c,vector<int>& a){
        if(l>r) return 0;
        if(dp.count({l,r})) return dp[{l,r}];
        int ans=0;
        if(c){
            ans=max(a[l]+solve(l+1,r,!c,a),a[r]+solve(l,r-1,!c,a));
        }else{
            ans=min(-a[l]+solve(l+1,r,!c,a),-a[r]+solve(l,r-1,!c,a));
        }
        return dp[{l,r}]=ans;
        //return ans;
    }
    bool stoneGame(vector<int>& piles) {
        dp.clear();
        int ans=solve(0,piles.size()-1,1,piles);
        return ans>0;
    }
};
