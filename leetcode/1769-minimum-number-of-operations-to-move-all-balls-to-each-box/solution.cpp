class Solution {
public:
    vector<int> minOperations(string s) {
        
        int n=s.size();
        vector<int> v,ans(n);
        for(int i=0;i<n;i++) if(s[i]=='1') v.push_back(i);
        for(int i=0;i<n;i++){
            for(int j:v) ans[i]+=abs(i-j);
        }
        return ans;
    }
};
