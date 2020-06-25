class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size(),mx,mn,ans;
        mn=mx=ans=nums[0];
        nums.erase(nums.begin());
        for(int i:nums){
            int maxi=max({i,mx*i,mn*i});
            int mini=min({i,mx*i,mn*i});
            mx=maxi;
            mn=mini;
            ans=max(ans,maxi);
        }
        return ans;
    }
};
