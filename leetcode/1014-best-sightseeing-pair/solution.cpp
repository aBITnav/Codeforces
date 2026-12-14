class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& v) {
        int mn=1e9,ans=0;
        for(int i=v.size()-1;i>=0;i--){
            ans=max(ans,v[i]+i-mn);
            mn=min(mn,i-v[i]);
        }
        return ans;
    }
};
