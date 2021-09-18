class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int j=0,p=1,ans=0;
        for(int i=0;i<nums.size();i++){
            p*=nums[i];
            while(p>=k and j<=i) p/=nums[j++];
            ans=ans+((i-j+1));
        }
        return ans;
    }
};
