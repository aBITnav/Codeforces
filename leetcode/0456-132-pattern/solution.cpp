class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        int mn=INT_MAX;
        multiset<int> s(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            s.erase(s.find(nums[i]));
            auto x=s.upper_bound(mn);
            if(x!=s.end() and *x<nums[i] and nums[i]>mn) {
                return true;
            }
            mn=min(mn,nums[i]);
        }
        return false;
    }
};
