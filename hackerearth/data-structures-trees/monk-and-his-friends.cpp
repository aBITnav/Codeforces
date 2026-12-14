#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
	long t;
	cin>>t;
	while(t--){
		long n,m,p;
		cin>>n>>m;
		set<long> s;
		for(long i=0;i<n;i++) {
			cin>>p;
			s.insert(p);
			
		}
		for(long i=0;i<m;i++) {
			cin>>p;
			if(s.find(p)==s.end()) cout<<"NO"<<endl;
			else cout<<"YES"<<endl;
			s.insert(p);
		}
	}
	
	// your code goes here
	return 0;
}
