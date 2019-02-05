#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,n;
    string a;
    cin>>t;
    while(t--){
        cin>>n;
        set<string> s;
        while(n--){
            cin>>a;
            s.insert(a);
            }
            for(auto i:s)
                cout<<i<<endl;
            
            
    }
    
}
