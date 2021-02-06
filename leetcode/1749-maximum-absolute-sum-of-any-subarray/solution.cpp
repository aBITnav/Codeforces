class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int ans=0;
        nums.insert(nums.begin(),0);
        int n=nums.size();
        vector<int> dp1(n),dp2(n);
        for(int i=1;i<n;i++){
            dp1[i]=min({dp1[i-1]+nums[i],0,nums[i]});
            dp2[i]=max({dp2[i-1]+nums[i],0,nums[i]});
            ans=max({ans,-dp1[i],dp2[i]});
        }
        return ans;
    }
};
