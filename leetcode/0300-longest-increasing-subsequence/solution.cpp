class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> ans;
        for(int i:nums){
            auto it=lower_bound(ans.begin(),ans.end(),i);
            if(it==ans.end()) ans.push_back(i);
            else *it=i;
        }
        return ans.size();
    }
};
