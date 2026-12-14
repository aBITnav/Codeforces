class Solution {
public:
    int maxAscendingSum(vector<int>& nums) {
        int n=nums.size(),ans=0;
        for(int i=0;i<n;i++){
            int s=nums[i];
            for(int j=i+1;j<n;j++){
                if(nums[j]>nums[j-1]) s+=nums[j];
                else break;
            }
            ans=max(ans,s);
        }
        return ans;
    }
};
