class Solution {
public:
    int totalHammingDistance(vector<int>& nums) {
        vector<int> bit(32);
        int ans=0,n=nums.size();
        for(int i:nums) for(int j=0;j<31;j++) if(i&(1<<j)) bit[j]++;
        for(int i:nums) for(int j=0;j<31;j++)
            if(i&(1<<j)) ans+=n-bit[j];
            else ans+=bit[j];
        return ans/2;
    }
};
