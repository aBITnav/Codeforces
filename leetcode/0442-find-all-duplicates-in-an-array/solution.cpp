class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        for(int& i:nums) i--;
        int n=nums.size();
        for(int i:nums){
            nums[i%n]+=n;
        }
        vector<int> v;
        for(int i=0;i<n;i++){
            if(nums[i]/n==2) v.push_back(i+1);
        }
        return v;
    }
};
