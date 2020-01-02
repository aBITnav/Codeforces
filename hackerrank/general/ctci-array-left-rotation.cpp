#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,d;
    cin>>n>>d;
    int a[n],p=n;
    for(int&i:a) cin>>i;
    while(p--){
        cout<<a[(d%n)]<<" ";
        d++;
    }
}
