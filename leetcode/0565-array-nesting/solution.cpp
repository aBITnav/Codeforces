class Solution {
public:
    int arrayNesting(vector<int>& nums) {
        int mx=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==-1) continue;
            int l=1,j=nums[i];
            while(j!=i){
                l++;
                int p=nums[j];
                nums[j]=-1;
                j=p;
                
            }
            mx=max(mx,l);
        }
        return mx;
    }
};
