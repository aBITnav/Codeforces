class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int p=0;
        for(int i:nums)
            if(i) nums[p++]=i;
        for(int i=p;i<nums.size();i++) nums[i]=0;
    }
};
