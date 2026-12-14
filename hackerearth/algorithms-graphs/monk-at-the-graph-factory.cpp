#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,t,s=0;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>t;
        s+=t;}
    if(s==2*(n-1)) cout<<"Yes";
    else cout<<"No";
}
