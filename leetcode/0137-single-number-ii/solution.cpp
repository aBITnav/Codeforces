class Solution {
public:
    int singleNumber(vector<int>& nums) {
        vector<int> f(32);
        for(int i:nums)
            for(int j=0;j<32;j++) if(i&(1<<j)) f[j]=(f[j]+1)%3;
        int ans=0;
        for(int j=0;j<32;j++){
            if(f[j]) ans+=(1<<j);
        }
        return ans;
    }
};
