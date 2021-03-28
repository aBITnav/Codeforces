#define ll long long

ll M=1e9+7;

ll mm(ll x,ll y){x%=M,y%=M;return (x*y)%M;}
ll po(ll x,ll y){ if(!y)return 1;ll a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}

class Solution {
public:
    ll maxNiceDivisors(ll n) {
        if(n<4) return n;
        if(n%3==0)  return po(3,n/3);
        if(n%3==1)  return mm(4,po(3,n/3-1));
        return mm(2,po(3,n/3));
    }
};
