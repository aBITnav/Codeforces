#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

double median(int a[],int l,int r){
    int mid1=(l+r)/2;
    int mid2=(l+r+1)/2;
    return (a[mid1]+a[mid2])/2.0;
}

int main() {
    int n;
    cin>>n;
    int a[n];
    
    for(int i=0;i<n;i++)
        cin>>a[i];
    sort(a,a+n);
    double Q1= median(a,0,(n-2)/2);
    double Q2= median(a,0,n-1);
    double Q3= median(a,(n+1)/2,n-1);
    cout<<Q1<<"\n";
    cout<<Q2<<"\n";
    cout<<Q3<<"\n";
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    return 0;
}
