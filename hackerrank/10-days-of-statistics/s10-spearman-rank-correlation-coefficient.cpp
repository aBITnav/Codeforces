#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <set>
#include <algorithm>
using namespace std;
#define all(a) a.begin(),a.end()

int main() {
    int n;
    cin>>n;
    double a[n],b[n],s=0;
    vector<double> r1,r2;
    for(int i=0;i<n;i++) {
        cin>>a[i];
        r1.push_back(a[i]);
    }
    for(int i=0;i<n;i++) {
        cin>>b[i];
        r2.push_back(b[i]);
    }
    sort(all(r1));
    sort(all(r2));
    for(int i=0;i<n;i++) {
        int d=(upper_bound(all(r1),a[i])-r1.begin())-(upper_bound(all(r2),b[i])-r2.begin());
        s+=d*d;
    }
    s=1-(6*s)/n/(n*n-1);
    printf("%0.3lf",s);
    return 0;
}
