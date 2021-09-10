#define ll long long
class Solution {
public:
    ll lcm(ll a,ll b){
        return (a*b)/__gcd(a,b);
    }
    int nthUglyNumber(int n, ll a, ll b, ll c) {
        ll ab=lcm(a,b);
        ll bc=lcm(b,c);
        ll ac=lcm(a,c);
        ll abc=lcm(ab,c);
        ll l=0,r=1e12,m;
        while(l<=r){
            m=(l+r)/2;
            ll rank=m/a+m/b+m/c-m/ab-m/bc-m/ac+m/abc;
            if(rank>=n) r=m-1;
            else l=m+1;
        }
        return l;
       
    }
};
