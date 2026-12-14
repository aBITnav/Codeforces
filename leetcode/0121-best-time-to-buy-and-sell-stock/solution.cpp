class Solution {
public:
    int maxProfit(vector<int>& a) {
        int n=a.size();
        if(n==0) return 0;
        int mn=a[0],ans=0;
        for(int i=0;i<n;i++){
            ans=max(ans,a[i]-mn);
            mn=min(mn,a[i]);
        }
        return ans;
        
    }
};
