class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int l=1e9,g=0,s=0,lx=-1e9,gx=0,mx=-1e9;
        for(int i:nums){
            s+=i;
            l=min(l+i,i);
            g=min(l,g);
            lx=max(lx+i,i);
            gx=max(lx,gx);
            mx=max(mx,i);
        }
        if(mx<0) return mx;
        return max(s-g,gx);
    }
};
