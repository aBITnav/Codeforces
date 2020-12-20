class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        set<int> s;
        int i=1,j=0,mx=nums[0];
        int sum=nums[0];
        s.insert(nums[0]);
        while(i<nums.size() and j<nums.size()-1){
            if(!s.count(nums[i])){
                sum+=nums[i];
                mx=max(mx,sum);
                s.insert(nums[i++]);
            }
            else{
                sum-=nums[j];
                s.erase(nums[j++]);
            }
        }
        return mx;
    }
};
