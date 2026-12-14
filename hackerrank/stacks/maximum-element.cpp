#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
   
   vector<int> s;
    int t,c,n,m;
    cin>>t;
    while(t--){
    cin>>c;
    if(c==1) {cin>>n; s.push_back(n);}
    if(c==2) s.erase(--(s.end()));
    if(c==3) 
    {         m=*max_element(s.begin(),s.end());
              cout<<m<<endl;}
    }return 0;}
