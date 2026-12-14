#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    double b=1.09/2.09,g=1/2.09;
    double f[7]={1};
    for(int i=1;i<7;i++) f[i]=f[i-1]*i;
    double p=pow(b*g,3),ans=0;
    for(int i=3;i<7;i++){
        ans+=(f[6]/(f[i]*f[6-i]))*p;
        p=(p*b)/g;
    }
    printf("%0.3lf",ans);
    return 0;
}
