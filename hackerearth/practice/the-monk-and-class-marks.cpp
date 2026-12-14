#include<bits/stdc++.h>
using namespace std;


bool comp(pair<string,int> m1,pair<string,int> m2){
	if(m1.second!=m2.second)
	return(m1.second > m2.second);
	return(m1.first<m2.first);
}
int main(){
    int t,n;
        cin>>n;
        string s;
        vector<pair<string,int> > m;
        while(n--){
            cin>>s>>t;
            m.push_back(make_pair(s,t));
            }
            sort(m.begin(),m.end(),comp);
            
            for(auto i:m){
            	cout<<i.first<<" "<<i.second<<endl;
            }
            
            
            
    }
