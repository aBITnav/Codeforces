class Solution {
public:
    bool safe(int m,vector<int>& nums,int k){
        long long s=0;
        for(int i=0;i<m;i++)
            s+=nums[m-1]-nums[i];
        if(s<=k)  return true;
        
        for(int i=m;i<nums.size();i++){
            s+=(nums[i]-nums[i-1])*(m-1)-nums[i-1]+nums[i-m];
            if(s<=k)  return true;
        }
        return false;
    }
    int maxFrequency(vector<int>& nums, int k) {
        int l=1,r=nums.size(),m;
        sort(nums.begin(),nums.end());
        while(l<=r){
            m=(l+r)/2;
            if(safe(m,nums,k)) l=m+1;
            else r=m-1;
        }
        return r;
    }
};
