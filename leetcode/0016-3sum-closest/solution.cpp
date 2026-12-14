class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int n=nums.size(),ans,mn=1e9;
        for(int i=0;i<n-2;i++){
            int s=target-nums[i];
            for(int j=i+1;j<n-1;j++){
                auto x=upper_bound(nums.begin()+j+1,nums.end(),s-nums[j]);
                if(x!=nums.end()and mn>abs(s-nums[j]-*x)) {
                    mn=abs(s-nums[j]-*x);
                    ans=nums[i]+nums[j]+*x;
                }    
                auto y=prev(x);
                if(y!=nums.begin()+j and mn>abs(s-nums[j]-*y)) {
                    mn=abs(s-nums[j]-*y);
                    ans=nums[i]+nums[j]+*y;
                }
            }
        }
        return ans;
    }
};
