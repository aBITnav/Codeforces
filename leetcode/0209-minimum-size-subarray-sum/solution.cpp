class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int j=0,s=0,ans=INT_MAX;
        for(int i=0;i<nums.size();i++){
            s+=nums[i];
            bool f=0;
            while(s>=target and j<=i) f=1,s-=nums[j++];
            if(f) ans=min(ans,i-j+2);
        }
        if(ans==INT_MAX) return 0;
        return ans;
    }
};
