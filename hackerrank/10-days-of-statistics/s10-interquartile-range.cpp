#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

double median(vector<int> &a,int l,int r){
    int mid1=(l+r)/2;
    int mid2=(l+r+1)/2;
    return (a[mid1]+a[mid2])/2.0;
}
double solve(vector<int>& a){
    int n=a.size();
    sort(a.begin(),a.end());
    return median(a,(n+1)/2,n-1)-median(a,0,(n-2)/2);
}

int main() {
    vector<int> v;
    int n,t;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++){
        cin>>t;
        while(t--){
            v.push_back(a[i]);
        }
    }
    printf("%0.1lf",solve(v));
    return 0;
}
