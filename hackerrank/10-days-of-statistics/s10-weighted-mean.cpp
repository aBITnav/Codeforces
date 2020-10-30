#include<bits/stdc++.h>
using namespace std;


int main() {
    int n,x,W=0;
    double s=0,avg;
    cin>>n;
    int a[n];
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++){
        cin>>x;
        W+=x;
        s+=a[i]*x;
    }
    avg=(s/W);
    printf("%0.1lf",avg);
    
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    return 0;
}
