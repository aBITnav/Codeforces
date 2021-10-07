class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int xr=0;
        for(int i:nums) xr^=i;
        int p=0;
        while(!(xr&(1<<p))) p++;
        int a=0;
        for(int i:nums) if(i&(1<<p)) a^=i;
        return {a,xr^a};
    }
};
