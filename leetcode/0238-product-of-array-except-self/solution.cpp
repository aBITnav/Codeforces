class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> right=nums;
        for(int i=n-2;i>=0;i--) right[i]=right[i+1]*nums[i];
        int p=1;
        for(int i=0;i<n-1;i++){
            right[i]=p*right[i+1];
            p*=nums[i];
        }
        right.back()=p;
        return right;
    }
};
