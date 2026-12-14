#include<bits/stdc++.h>
using namespace std;

int main(){
  long n,c=0,o=0,e=0;
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  cin>>n;
  long a[n];
  map<int,int> dp;// add , even
  dp[0]=1;
   
  for(long i=0;i<n;i++){
    cin>>a[i];
    if(a[i]%2==1) 
    o++;
    
    
    else e++;
    int temp=o-e;
    c+=dp[temp];
    dp[temp]++;
	
	}
    
  
  cout<<c;
}
