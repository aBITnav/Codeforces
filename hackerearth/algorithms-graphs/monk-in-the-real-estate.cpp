#include<bits/stdc++.h>
using namespace std;

int main(){
    int t,n,x,y;
    cin>>t;
    while(t--){
        set<int> s;
        cin>>n;
        while(n--){
            cin>>x>>y;
            s.insert(x);
            s.insert(y);
            }
        cout<<s.size()<<endl;
        
    }
}
