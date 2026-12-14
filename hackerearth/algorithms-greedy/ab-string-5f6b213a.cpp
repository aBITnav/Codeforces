//Author: Abitnav
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,n) for(i=0;i<n;i++)
#define pb push_back
#define all(a) a.begin(),a.end()
#define fi first
#define se second
int M=1e9+7;
int mm(int x,int y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
int po(int x,int y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M

signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	//string s;
	int t;
	cin>>t;
	while(t--){
		int n,mn=1e8;
		cin>>n;
		n+=2;
		int a[n]={},b[n]={};
		string s;
		cin>>s;
		s="#"+s+"#";
		for(int i=1;i<n-1;i++){
			if(s[i]=='A') a[i]=a[i-1]+1;
			else a[i]=a[i-1];
		}
		a[n-1]=a[n-2];
		for(int i=n-2;i>0;i--){
			if(s[i]=='B') b[i]=b[i+1]+1;
			else b[i]=b[i+1];
		}
		b[0]=b[1];
		for(int i=0;i<n;i++){
			
			mn=min(mn,(-a[i]+n-2-b[i]));
		}
		cout<<mn<<endl;

		

	}
	return 0;
}
