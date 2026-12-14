class Solution {
public:
    bool kLengthApart(vector<int>& nums, int k) {
        vector<int> p;
        for(int i=0;i<nums.size();i++) if(nums[i]) p.push_back(i);
        for(int i=1;i<p.size();i++){
            if(p[i]-p[i-1]-1<k) return false;
        }
        return true;
        
    }
};
