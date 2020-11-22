class Solution {
public:
    int waysToMakeFair(vector<int>& nums) {
        nums.insert(nums.begin(),0);nums.insert(nums.begin(),0);
        nums.push_back(0);nums.push_back(0);
        int n=nums.size(),ans=0;
        vector<int> po(n,0),pe(n,0),so(n,0),se(n,0);
        for(int i=n-3;i>=0;i--)
            if(i%2) so[i]=so[i+2]+nums[i],se[i]=se[i+1];
            else se[i]=se[i+2]+nums[i],so[i]=so[i+1];
        for(int i=2;i<n-2;i++){
            if(i%2) po[i]=po[i-2]+nums[i],pe[i]=pe[i-1];
            else    pe[i]=pe[i-2]+nums[i],po[i]=po[i-1];;
            
            if(po[i-1]+se[i+1]==pe[i-1]+so[i+1]) ans++;
        }
        return ans;
    }
};
