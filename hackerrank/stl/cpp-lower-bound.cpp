#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
      long n,a,q;
    cin>>n;
    vector<long> v(n);
    for(int i=0;i<n;i++) 
   cin>>v[i];
    cin>>q;
    while(q--){
        int t;
        cin>>t;
       if(v[lower_bound(v.begin(), v.end(),t)-v.begin()]==t)
        cout<<"Yes "<<lower_bound(v.begin(), v.end(),t)-v.begin()+1<<endl;
           else cout<<"No "<<lower_bound(v.begin(), v.end(),t)-v.begin()+1<<endl;
    }
    
    
    return 0;
}
