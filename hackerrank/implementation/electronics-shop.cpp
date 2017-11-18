#include <bits/stdc++.h>
using namespace std;
int ans = -1;
int a[1000056];
int main() {
    int s,n,m,_a;
    cin >> s >> n >> m;
    for(int i = 0 ; i < n ; i++)cin >> _a,a[_a] = _a;
    for(int i = 1 ; i < 1000006;i++)
        if(a[i] == 0)a[i] = a[i - 1];
    for(int j = 0 ; j < m ; j++){
        int c;cin >> c;
        if(c < s && a[s - c] > 0)
              ans = max(ans,c + a[s - c]);
    }
    cout << ans;
    return 0;
}
