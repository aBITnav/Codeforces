#include <bits/stdc++.h>
using namespace std;


int main() {
    int n,mx=0;
    cin>>n;
    map<int,int> m;
    double a[n],s=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        m[a[i]]++;
        mx=max(mx,m[a[i]]);
        s+=a[i];
    }
    sort(a,a+n);
    double mean=s/n;
    double median,mode;
    if(n%2) median=a[n/2];
    else median=(a[n/2]+a[n/2-1])/2;
    for(auto i:m){
        if(i.second==mx) {
            mode=i.first;
            break;
        }
    }
    cout<<mean<<"\n";
    cout<<median<<"\n";
    cout<<mode<<"\n";


    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    return 0;
}
