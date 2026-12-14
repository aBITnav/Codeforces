#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int n;

    cin>>n;
    double a[n],b[n],x=0,y=0,dx,dy,sx=0,sy=0;
    for(int i=0;i<n;i++) {
        cin>>a[i];
        x+=a[i];
    }
    x/=n;
    for(int i=0;i<n;i++) {
        cin>>b[i];
        y+=b[i];
    }
    y/=n;
    double num=0;
    for(int i=0;i<n;i++){
        dx=(a[i]-x);
        dy=(b[i]-y);
        num+=dx*dy;
        sx+=dx*dx;
        sy+=dy*dy;
    }
    num=num/sqrt(sx*sy);
    printf("%0.3lf",num);
    return 0;
}
