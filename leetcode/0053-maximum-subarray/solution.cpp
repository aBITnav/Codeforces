class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int l=0,g=nums[0];
        for(int i:nums){
            l=max(l+i,i);
            g=max(g,l);
        }
        return g;
    }
};
