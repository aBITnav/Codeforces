class Solution {
public:
    int minFlipsMonoIncr(string s) {
        s="#"+s+"#";
        int n=s.size(),ans=1e9,z=0;
        vector<int> r(n);
        for(int i=n-2;i>=0;i--) r[i]=r[i+1]+(s[i]=='0');
        for(int i=1;i<n;i++){
            int cost=z+r[i];
            ans=min(ans,cost);
            z+=(s[i]=='1');
        }
        return ans;
    }
};
