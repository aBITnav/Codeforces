class Solution {
public:
    int minStartValue(vector<int>& nums) {
        int s=0,mn=0;
        for(int i:nums){
            s+=i;
            mn=min(mn,s);
        }
        return 1-mn;
    }
};
