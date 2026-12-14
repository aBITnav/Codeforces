class Solution {
public:
    string getSmallestString(int n, int k) {
        vector<int> v(n,1);
        k-=n;
        int i=n-1;
        while(k>0){
            v[i]+=min(k,25);
            i--;
            k-=25;
        }
        string ans(n,'a');
        for(int i=0;i<n;i++)    ans[i]=('a'+v[i]-1);
        return ans;
    }
};
