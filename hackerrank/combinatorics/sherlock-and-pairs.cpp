#include<bits/stdc++.h>
using namespace std;

#define int long long

signed main(){
    int t,n,x;
    cin>>t;
    while(t--){
        map<int,int> f;
        int s=0;
        cin>>n;
        while(n--){
            cin>>x; f[x]++;
        }
        for(auto i:f)
            s+=((i.second)*(i.second-1));
        cout<<s<<endl;
    }
    
}
