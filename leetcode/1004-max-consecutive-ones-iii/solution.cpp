class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int j=0;
        int res=0,z=0,n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]==0) z++;
            while(z>k and j<=i){
                if(nums[j]==0) z--;
                j++;
            }
            res=max(res,i-j+1);
        }
        return res;
    }
};
