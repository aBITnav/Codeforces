class Solution {
public:
    string getPermutation(int n, int k) {
        string v(n,'1');
        for(int i=1;i<=n;i++) v[i-1]=i+'0';
        while(--k){
            next_permutation(v.begin(),v.end());
        }
        return v;
    }
};
