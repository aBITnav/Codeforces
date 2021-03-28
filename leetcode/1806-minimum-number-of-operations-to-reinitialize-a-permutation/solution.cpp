class Solution {
public:
    vector<int> tf(vector<int>& v){
        int n=v.size();
        vector<int> ans(n);
        for(int i=0;i<n;i++){
            if(i%2) ans[i] = v[n / 2 + (i - 1) / 2];
            else    ans[i] = v[i / 2];
        }
        return ans;
    }
    int reinitializePermutation(int n) {
        int ans=1;
        vector<int> p(n);
        for(int i=0;i<n;i++) p[i]=i;
        vector<int> v=p;
        p=tf(p);
        while(p!=v){
            p=tf(p);
            ans++;
        }
        return ans;
    }
};
