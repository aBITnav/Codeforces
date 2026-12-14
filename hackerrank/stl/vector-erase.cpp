#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    long n,a,d,dl,du;
    cin>>n;
    vector<long> v(n);
    for(int i=0;i<n;i++) 
   cin>>v[i];
    cin>>d>>dl>>du;
    
    v.erase(v.begin()+(--d));
    v.erase(v.begin()+(--dl),v.begin()+(--du));
            cout<<v.size()<<endl;
    for(int i=0;i<v.size();i++)
    cout<<v[i]<<" ";
    
    
    return 0;
}
