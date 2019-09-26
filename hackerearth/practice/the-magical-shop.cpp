#include <iostream>
using namespace std;

signed main() {
	long long ans=0,M,a;
	cin>>a>>M;
	a%=M;
	string s;
	cin>>s;
	for(int i=0;i<s.size();i++){
		if(s[i]=='1')
		ans=(ans%M+a%M)%M;
		a=((a%M)*(a%M))%M;
	}
	cout<<ans%M;
	return 0;
}
