#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    long n,a;
    cin>>n;
    vector<long> v(n);
    for(int i=0;i<n;i++) 
   cin>>v[i];
    sort(v.begin(),v.end());
    for(int i=0;i<n;i++)
    cout<<v[i]<<" ";
        
}
