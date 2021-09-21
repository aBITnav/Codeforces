class Solution {
public:
    int minOperations(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size(),mn=1e9+1e6,j=0;
        nums.push_back(mn);
        nums.erase(unique(begin(nums), end(nums)), end(nums));
        for(int i=0;i<nums.size()-1;i++){
            while(nums[j]<=nums[i]+n-1)j++;  
            mn=min(mn,i+n-j);
        }
        return mn;
    }
};
