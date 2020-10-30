#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int n;
    double s=0;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++) {
        cin>>a[i];
        s+=a[i];
    }
    double m=s/n;
    s=0;
    for(int i=0;i<n;i++){
        s+=(m-a[i])*(m-a[i]);
    }
    double sd=sqrt(s/n);
    printf("%0.1lf",sd);
    return 0;
}
