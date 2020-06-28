class Solution {
public:
    int numSubseq(vector<int>& a, int k) {
        long long n=a.size(),M=1e9+7;
        sort(a.begin(),a.end());
        vector<long long> v(n+1,1);
        for(int i=1;i<=n;i++) v[i]=((v[i-1]%M)*2)%M;
        long long d=1;
        for(int i=0;i<n;i++){
            int j=upper_bound(a.begin(),a.end(),k-a[i])-a.begin();
            if(j<=i) d=(d%M+v[i-j]%M)%M;
        }
            
        return (v[n]-d+M)%M;
    }
};
