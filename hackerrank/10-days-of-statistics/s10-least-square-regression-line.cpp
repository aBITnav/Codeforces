#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int n=5;
    double a[5]={95,85,80,70,60};
    double b[5]={85,95,70,65,70};
    double x=0,y=0,dx,dy,sx=0,sy=0;
    for(int i=0;i<n;i++) {
        //cin>>a[i];
        x+=a[i];
    }
    x/=n;
    for(int i=0;i<n;i++) {
        //cin>>b[i];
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
    num=num/sx;
    double c=y-num*x;
    double ans=num*80+c;
    printf("%0.3lf",ans);
    return 0;
}
