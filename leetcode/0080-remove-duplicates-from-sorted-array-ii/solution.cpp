class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int j=0,n=nums.size();
        for(int i=0;i<n;i++){
            if(i!=n-1 and nums[i]==nums[i+1]){
                nums[j]=nums[j+1]=nums[i];
                while(i<n and nums[i]==nums[j]) i++;
                j+=2;
                i--;
            } else nums[j++]=nums[i];
        }
        return j;
    }
};
