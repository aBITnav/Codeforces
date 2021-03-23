const int M=1e9+7;
long long mm(long long x,long long y,long long z){
    long long res=(x*y)%M;
    return (res*z)%M;
}
long long mm(long long x,long long y){
    return(x*y)%M;
}

class Solution {
public:
    int threeSumMulti(vector<int>& arr, int target) {
        long long ans=0;
        map<int,int> f;
        for(int i:arr) f[i]++;
        for(int i=0;i<=100;i++) for(int j=i;j<=100;j++) {
            int k=target-i-j;
            if(k<j) continue;
            if(i==j and i==k){
                if(f[i])
                ans=(ans+mm(mm(f[i],f[i]-1,f[i]-2),166666668))%M;
            }
            else if(i==j){
                ans=(ans+mm(mm(f[i],f[i]-1,f[k]),500000004))%M;
            }
            else if(i==k){
                ans=(ans+mm(mm(f[i],f[i]-1,f[j]),500000004))%M;
            }
            else if(j==k){
                ans=(ans+mm(mm(f[j],f[j]-1,f[i]),500000004))%M;
            }
            else{
                ans=(ans+mm(f[i],f[j],f[k]))%M;
            }
        }
        cout<<f[0];
        return ans;
    }
};
