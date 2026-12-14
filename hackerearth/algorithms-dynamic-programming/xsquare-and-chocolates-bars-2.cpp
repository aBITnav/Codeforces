#include<bits/stdc++.h>

using namespace std;
#include<string> 
int main()
{
int n;cin>>n;
for(int i=0;i<n;i++){
string a;
cin>>a;
int k=a.length();
vector<int>v(a.length());
v[0]=0;v[1]=0;int max=0;
if(a[2]!=a[1]||a[1]!=a[0]){v[2]=1;}else{v[2]=0;}
for(int i=3;i<k;i++){
if(a[i]!=a[i-1]||a[i-1]!=a[i-2]){
v[i]=1+v[i-3];
}
if(v[i]>=max){max=v[i];}
}
cout<<k-3*max<<endl; 
}
}
