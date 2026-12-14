#include <bits/stdc++.h>

using namespace std;


int main() {
    int n;
    int d;
    cin >> n >> d;
    int a[n];
    for(int a_i = 0; a_i < n; a_i++)
       cin >> a[a_i];
    for(int i=0;i<n;i++)
        cout<<a[(d++)%n]<<" ";
        
    return 0;
}
