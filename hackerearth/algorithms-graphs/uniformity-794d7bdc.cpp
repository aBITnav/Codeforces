#include <bits/stdc++.h>
using namespace std;
string s;
int n,k;
int solve(char a){
	vector<int> v;
	int mx=0;
	v.push_back(-1);
	for(int i=0;i<n;i++) if(s[i]!=a) v.push_back(i);
	v.push_back(n);
	for(int i=1;i+k<v.size();i++)
		mx=max(mx,v[i+k]-v[i-1]-1);
	return mx;
}

int main() {
	cin>>n>>k>>s;
	cout<<max(solve('a'),max(solve('b'),solve('c')));
	return 0;
}
