class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int l=0,r=nums.size()-1;
        vector<int> ans;
        while(l<r){
            ans.push_back(nums[l++]);
            ans.push_back(nums[r--]);
        }
        if(l==r)
            ans.push_back(nums[l]);
        return ans;
             
    }
};
