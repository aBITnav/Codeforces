#include <iostream>
using namespace std;

int main() {
	// your code goes here
	string s;
	cin>>s;
	int l=s.size();
	int a[l]={0};
	if((s[l-1]-'0')%2==0) a[l-1]=1;
	for(int i=l-2;i>=0;i--){
		if((s[i]-'0')%2==0) a[i]=a[i+1]+1;
		else  a[i]=a[i+1];
		
	}
	for(int i=0;i<l;i++)
		cout<<a[i]<<" ";
	return 0;
}
