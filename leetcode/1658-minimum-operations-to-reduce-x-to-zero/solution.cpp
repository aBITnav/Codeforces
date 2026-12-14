class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        nums.insert(nums.begin(),0);
        int ans=1e9,n=nums.size(),s=0;
        int ps[n];
        ps[0]=nums[0];
        for(int i=1;i<n;i++) ps[i]=ps[i-1]+nums[i];
        if(ps[n-1]==x) ans=n;
        for(int i=n-1;i>=0;i--){
            int t=x-s;
            int l=upper_bound(ps,ps+i+1,t)-ps-1;
            if(l>=0 and ps[l]==t) ans=min(ans,l+n-i);
            s+=nums[i];
        }
        if(ans>1e7) return -1;
        return ans-1;
    }
};
