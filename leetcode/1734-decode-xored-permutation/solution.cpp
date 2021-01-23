class Solution {
public:
    vector<int> decode(vector<int>& en) {
       int x=0,s=0;
        for(int i:en){
            x^=i;
            s^=x;
        }
        int n=en.size()+1;
        vector<int> ans(n);
        for(int i=1;i<=n;i++) s^=i;
        ans[0]=s;
        for(int i=1;i<n;i++) ans[i]=ans[i-1]^en[i-1];
        return ans;
        
    }
};
