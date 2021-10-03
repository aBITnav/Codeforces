class Solution {
public:
    vector<int> missingRolls(vector<int>& rolls, int mean, int n) {
        int sum=0;
        for(int i:rolls) sum+=i;
        int s=mean*(rolls.size()+n)-sum;
        if(s<n or s>6*n) return {};
        int k=s/n;
        int r=s%n;
        
        vector<int> ans(n,k);
        for(int i=0;i<r;i++) ans[i]++;
        return ans;
    }
};
