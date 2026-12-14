class Solution {
public:
    int getMinDistance(vector<int>& nums, int target, int start) {
        int d=1e9;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==target) d=min(d,abs(i-start));
        }
        return d;
    }
};
