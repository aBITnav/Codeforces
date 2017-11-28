#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    
    long long j,i=0,n,count=0;
    cin>>n;
    char a;
        for( j=0;j<n;j++)
        {
            cin>>a;
            if(a=='U')
                i++;
            else i--;
            if(i==0&&a=='U')
                count++;
        }
    
    cout<<count;
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    return 0;
}
