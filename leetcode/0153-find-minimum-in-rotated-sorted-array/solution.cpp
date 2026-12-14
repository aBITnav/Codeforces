class Solution {
public:
    int findMin(vector<int>& nums) {
        int l=0,r=nums.size()-1,m;
        while(l<=r){
            m=(l+r)/2;
            if(nums[m]<nums[0]) r=m-1;
            else l=m+1;
        }
        if(l==nums.size()) return nums[0];
        return nums[l];
    }
};
