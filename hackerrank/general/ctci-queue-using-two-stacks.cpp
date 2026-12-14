#include <bits/stdc++.h>
using namespace std;
int main() {
    int t,x,n,a;
    queue<int> q;
    cin>>t;
    while(t--){
        cin>>x;
        if(x==1){
            cin>>n;q.push(n);
        } 
        if(x==2)
            q.pop();
        if(x==3){
            a=q.front();
            cout<<a<<endl;
        }
    }
    return 0;
}
