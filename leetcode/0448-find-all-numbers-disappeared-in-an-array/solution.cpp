class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n=nums.size();
        for(int&i :nums) i--;
        for(int i=0;i<n;i++){
           nums[nums[i]%n]+=n;
        }
        vector<int> v;
        for(int i=0;i<n;i++){
            if(nums[i]<n) v.push_back(i+1);
        }
        return v;
    }
};
