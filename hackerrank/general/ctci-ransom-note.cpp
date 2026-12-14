#include <bits/stdc++.h>

using namespace std;

int main(){
    int m,n,f=0;
    string s;
    cin>>m>>n;
    map<string,int> mp;
    while(m--){
        cin>>s;
        mp[s]++;
    }
    while(n--){
        cin>>s;
        if(mp[s]>0) mp[s]--;
        else f=1;
    }
    cout<<(f?"No":"Yes");
}
