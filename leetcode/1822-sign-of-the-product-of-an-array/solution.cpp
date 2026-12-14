class Solution {
public:
    int f(int x){
        if(x>0) return 1;
        if(x<0) return -1;
        return 0;
    }
    int arraySign(vector<int>& nums) {
        int ans=1;
        for(int i:nums) ans=ans*f(i);
        return ans;
    }
};
