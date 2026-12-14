class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            int j=i;
            while(nums[j]%2 != i%2) j++;
            swap(nums[i],nums[j]);
        }
        return nums;
    }
};
