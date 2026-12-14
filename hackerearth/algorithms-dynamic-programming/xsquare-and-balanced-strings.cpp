#include <iostream>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
		int a[26]={0};
		int flag=0;
		string s;
		cin>>s;
		int l=s.size();
		for(int i=0;i<l;i++)
		 a[s[i]-'a']++;
		for(int i=0;i<26;i++){ if(a[i]%2==1) {flag=1; break;}}
		
		if(flag==0) cout<<1;
		else cout<<-1;
		cout<<endl;
	}
	return 0;
}
