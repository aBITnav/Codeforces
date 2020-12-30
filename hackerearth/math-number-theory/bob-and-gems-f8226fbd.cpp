#include<bits/stdc++.h>
using namespace std;
#define int long long

string check_special (int n, int p) {
    int f=0,t=n;
    for(int i=2;i*i<=n;i++){
        if(t%i==0){
            f++;
            while(t%i==0) t/=i;
        }
    }
    if(t>1) f++;
    if(f<p) return "NO";
    return "YES";
}

signed main() {

    ios::sync_with_stdio(0);
    cin.tie(0);
    int T, p;
    cin >> p;
    cin >> T;
    for(int t_i=0; t_i<T; t_i++)
    {
        int n;
        cin >> n;

        string out_;
        out_ = check_special(n, p);
        cout << out_;
        cout << "\n";
    }
}
