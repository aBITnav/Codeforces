class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int n=nums.size(),mx=0;
        for(int i=0;i<n;i++) for(int j=i+1;j<n;j++) mx=max(mx,nums[j]-nums[i]);
        if(mx<1) return -1;
        return mx;
    }
};
