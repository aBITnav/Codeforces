#define ll long long
ll M=1e9+7;
ll mm(ll x,ll y){x%=M,y%=M;return (x*y)%M;}
ll po(ll x,ll y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}

class Solution {
public:
    int makeStringSorted(string A) {
        ll f[4000];
        f[0]=1;
        vector<ll> cnt(256,0); 
        for(ll i=1;i<4000;i++) f[i]=mm(f[i-1],i);
        ll n=A.length(); 
        for(auto i:A)   cnt[i]++;
        ll ans=1,D=1; 
        for(auto i:cnt) D=mm(D,po(f[i],M-2));

        for(int i=0;i<n;i++) {
            ll less_num=0;
            for(int j=0; j!=A[i] ;j++) 
                less_num+=cnt[j];
            ans = (ans + mm(f[n-i-1],mm(D,less_num)))%M;
            D = mm(D,cnt[A[i]]); 
            cnt[A[i]]--; 
        }
        return ans-1;
    }
};
