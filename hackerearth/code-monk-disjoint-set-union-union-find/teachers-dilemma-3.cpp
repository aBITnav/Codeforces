#include<bits/stdc++.h>
using namespace std;
#define int long long
int par[100010],s[100010],M=1e9+7;
int mm(int a,int b){
	a%=M;b%=M;
	return (a*b)%M;
}
int find(int n){
	if(par[n]==n) return n;
	return par[n]=find(par[n]);
}
int un(int a,int b){
	a=find(a);
	b=find(b);
	if(a!=b){
		if(b>a) swap(a,b);
	par[b]=a;
	s[a]+=s[b];
	}
}

signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	//string s;
	int n,m,c=0,t=1,i,j,k,sum=0,ans=1,f=0,x,y;
	//cin>>t;
	while(t--){
		//vector<int> v;map<int,int> mp;set<int> st;
		cin>>n>>m;
		for(int i=1;i<=n;i++) par[i]=i,s[i]=1;
		while(m--){
			cin>>x>>y;
			un(x,y);
		}
		set<int> st;
		for(int i=1;i<=n;i++) if(i==find(i)) ans=mm(ans,s[i]);
		
		cout<<ans; 
		//int a[n];rep(i,n) cin>>a[i];

	}
	return 0;
}
