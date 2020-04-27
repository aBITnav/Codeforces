#include<bits/stdc++.h>
using namespace std;
#define int long long
int par[100010];
int find(int n){
	if(n==par[n]) return n;
	return par[n]=find(par[n]);
}
void un(int a,int b){
	a=find(a),b=find(b);
	if(a==b) return;
	if(a<b) swap(a,b);
	par[b]=a;
}

signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int n,m,x,y,q;
	cin>>n>>m;
	for(int i=1;i<=n;i++) par[i]=i;
	while(m--){
		cin>>x>>y;
		un(x,y);
	}
	cin>>q;
	while(q--){
		cin>>x>>y;
		if(find(x)==find(y)) cout<<"TIE"<<endl;
		else if(find(x)>find(y)) cout<<x<<endl;
		else cout<<y<<endl;
	}
	return 0;
}
