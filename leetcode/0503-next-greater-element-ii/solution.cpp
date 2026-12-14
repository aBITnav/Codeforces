class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++) nums.push_back(nums[i]);
        stack<int> q;
        vector<int> ans(n);
        for(int i=2*n-1;i>=0;i--){
            while(!q.empty() and nums[q.top()]<=nums[i]) q.pop();
            if(i<n){
                if(q.empty()) ans[i]=-1;
                else ans[i]=nums[q.top()];
            }
            q.push(i);
        }
        return ans;
    }
};
