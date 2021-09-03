class Solution {
public:
    vector<int> twoSum(vector<int>& a, int target) {
        vector<int> res;
        for(int i=0;i<a.size();i++){
            auto j=lower_bound(a.begin()+i+1,a.end(),target-a[i]);
            if(j!=a.end() and (*j)+a[i] == target) {
                res.push_back(i+1);
                res.push_back(j-a.begin()+1);
                break;
            }
        }
        return res;
    }
};
