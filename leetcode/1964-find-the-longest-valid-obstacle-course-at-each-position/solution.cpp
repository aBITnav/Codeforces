class Solution {
public:
    
    vector<int> longestObstacleCourseAtEachPosition(vector<int>& nums) {
        vector<int> ans,dp;
        for(int i:nums){
            auto it=upper_bound(ans.begin(),ans.end(),i);
            if(it==ans.end()) ans.push_back(i),dp.push_back(ans.size());
            else *it=i,dp.push_back(it-ans.begin()+1);
        }
        return dp;

    }
};
