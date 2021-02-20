class Solution {
public:
    bool canChoose(vector<vector<int>>& grp, vector<int>& nums) {
        int p=0,n=nums.size();
        for(int i=0;i<n;i++){
            if(p==grp.size()) return true;
            vector<int> v;
            int s=grp[p].size();
            for(int j=i;j<min(i+s,n);j++){
                v.push_back(nums[j]);
            }
            if(v==grp[p]) {
                i+=s-1;
                p++;
            }
        }
        return p>=grp.size();
    }
};
