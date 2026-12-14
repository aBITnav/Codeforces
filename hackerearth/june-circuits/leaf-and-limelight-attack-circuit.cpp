#include <iostream>
using namespace std;
#define ll long long
#define max 1000000009
int main()
{   ll t;
    cin>>t;
    ll dp[10000001]={0};
    dp[0]=0;
    dp[1]=1;
    dp[2]=10;
    dp[3]=25;
    for(ll x=4;x<10000001;x++)
    {   dp[x]=(dp[x-2]+4*x*x%max-6*(x-1))%max;
        if(dp[x]<0)
            dp[x]=(dp[x]+max)%max;
    }
    while(t--)
    {   ll n;
        cin>>n;
        cout<<dp[n]<<endl;
    }
    return 0;
}
