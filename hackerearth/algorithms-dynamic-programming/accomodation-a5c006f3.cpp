#include<bits/stdc++.h>
using namespace std;
long long int mod=pow(10,9)+7;
int main(){
int n,m;
cin>>n>>m;
vector<int>v(n+1);
for(int i=1;i<=n;i++){cin>>v[i];} sort(v.begin(),v.end());
int a[n+1][m+1];
for(int i=0;i<=n;i++){
for(int j=0;j<=m;j++){
if(i==0||j==0){a[i][j]=0;}
else if(j<v[i]){a[i][j]=(a[i-1][j])%mod;}
else if(v[i]==j){a[i][j]=(1+a[i-1][j])%mod;}
else{
a[i][j]=(a[i][j-v[i]]+a[i-1][j])%mod;
}
}
}
cout<<a[n][m]%mod;

}
