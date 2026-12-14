#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    int a[1000001]={};
    for(int i=2;i<1000001;i++)
        if(!a[i])   for(int j=i*i;j<1000001;j+=i) a[j]=1;
    int c=0,n;
    cin>>n;
    for(int i=2;i<=n;i++) if(!a[i]) c++;
    cout<<c;
}
