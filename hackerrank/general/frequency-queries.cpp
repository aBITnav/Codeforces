#include<bits/stdc++.h>
using namespace std;
 
 int main(){
     ios_base::sync_with_stdio(0);
     cin.tie(0);cout.tie(0);
     int t,x,n;
     unordered_map<int,int> mp; 
     unordered_map<int,int> fr;
     cin>>t;
     while(t--){
        cin>>x>>n;
        if(x==1){
            fr[mp[n]]=max(0,fr[mp[n]]-1);
            mp[n]++;
            fr[mp[n]]++;
            
        }
        else if(x==2){
            fr[mp[n]]=max(0,fr[mp[n]]-1);
            mp[n]=max(0,mp[n]-1);;
            fr[mp[n]]++;
        }
        else{
            if(fr[n]>0) cout<<"1\n";
            else cout<<"0\n";

        }

     }
 }
