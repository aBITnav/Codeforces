#include<bits/stdc++.h>
using namespace std;
#define int 		long long
#define pb 			push_back
#define all(a) 		a.begin(),a.end()
#define pii 		pair<int,int>
#define fi 			first
#define se 			second
#define rep(i,k,n) 	for(int i=k;k<n?i<n:i>n;k<n?i+=1:i-=1)
#define endl		"\n"
const int M=1e9+7,N=205001;

int mm(int x,int y){x%=M,y%=M;return (x*y)%M;}//Modular Multiply
int po(int x,int y){ if(!y)return 1;int a=po(x,y/2)%M;if(y%2)return mm(a,mm(a,x));return mm(a,a);}//(x**y)%M

bool pot(int n){
	return !(n&(n-1));
}

string solve(int n) {
	if(n%2){
		if(pot(n+1)) return "Alice";
		else return "Bob";
	} else {
		if(pot(n+2)) return "Bob";
		return "Alice";
	}
}


signed main(){
ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int t=1,n;
	cin>>t;
	while(t--) {
		cin>>n;
		cout<<solve(n)<<endl;
	}
}

/*
10 1 2 3 4 5 6 7 8 9 10

*/
