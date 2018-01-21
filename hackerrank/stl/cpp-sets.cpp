#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <set>
#include <algorithm>
using namespace std;


int main() {
    int n,a,b;
    cin>>n;
    set<int>s;
    while(n--)
    {  cin>>a>>b;
      if(a==1) s.insert(b);
     else if(a==2) s.erase(b);
     else  if(a==3) {if(s.find(b)==s.end()) cout<<"No\n";
               else cout<<"Yes\n";}
        
    }
    
    return 0;
}
