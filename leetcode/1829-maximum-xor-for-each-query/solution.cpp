class Solution {
public:
    vector<int> getMaximumXor(vector<int>& a, int k) {
        vector<int> ans;
        int x=0,p=(1<<k)-1;
        for(int i:a){
            x^=i;
            ans.push_back(p^x);
        }
        reverse(ans.begin(),ans.end());
        return ans;
        
    }
};
