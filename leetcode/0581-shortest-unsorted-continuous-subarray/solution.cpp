class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int i,j;
        vector<int> a=nums;
        sort(a.begin(),a.end());
        for(i=0;i<nums.size();i++)
            if(a[i]!=nums[i]) break;
        for(j=nums.size()-1;j>=0;j--)
            if(a[j]!=nums[j]) break;
        if(i>j) return 0;
        return j-i+1;
    }
};
