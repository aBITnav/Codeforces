#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int n,q,l,e,s,t;
    cin>>n>>q;
    vector<vector<int> > a(n);
    for (int i=0;i<n;i++)
    {
        cin>>l;
        for(int j=0;j<l;j++)
        {   cin>>e;
            a[i].push_back(e);
        }    
    }
    while(q--){
        cin>>s>>t;
        cout<<a[s][t]<<endl;
        
    }
    return 0;
}
