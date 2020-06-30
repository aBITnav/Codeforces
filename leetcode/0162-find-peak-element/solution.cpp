class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        nums.push_back(INT_MAX);
        int l=0,r=nums.size()-2,m;
        while(l<=r){
            m=(l+r)/2;
            if(nums[m]>nums[m+1]) r=m-1;
            else l=m+1;
        }
        return min(l,(int)nums.size()-2);
    }
};
