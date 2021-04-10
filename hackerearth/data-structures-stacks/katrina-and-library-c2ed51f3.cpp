#include<bits/stdc++.h>
using namespace std;
#define int 		long long
#define pb 			push_back
#define all(a) 		a.begin(),a.end()
#define pii 		pair<int,int>
#define fi 			first
#define se 			second
#define rep(i,k,n) 	for(int i=k;k<n?i<n:i>n;k<n?i+=1:i-=1)
const int M=1e9+7,N=205001;

int mm(int x,int y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
int po(int x,int y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M


signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	string s;
	cin>>s;
	int n=s.size();
	while(1){
		int l=-1,r=-1;
		rep(i,0,n) if(s[i]=='/') l=i;
		rep(i,n-1,-1) if(s[i]=='\\') r=i;
		if(l==-1 or r==-1 or l>r) break;
		reverse(s.begin()+l+1,s.begin()+r);
		s.erase(s.begin()+r);
		s.erase(s.begin()+l);
	}
	cout<<s;

}
