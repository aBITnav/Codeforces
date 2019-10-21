#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
		string s1,s2;
		cin>>s1>>s2;
		int p=0;
		sort(s2.begin(),s2.end());
		for(int i=0;i<s1.size() and p<s2.size();i++)
			if(s2[p]<s1[i]) s1[i]=s2[p++];
		cout<<s1<<endl;
	}
	return 0;
}
