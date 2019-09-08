#include<bits/stdc++.h>
using namespace std;
#define M 1000000007
#define int long long

int func (int k, vector<char> ch_arr, int n) {
   // Write your code here
   int a1[n+1],a2[n+1];
   a1[1]=k-1;
   a2[1]=1;
   for(int i=2;i<=n;i++){
       if(i%2==0) {
           a1[i]=(((a1[i-1]+a2[i-1])%M) * (k-1))%M;
           a2[i]=(((a1[i-1]+a2[i-1])%M) * (26-k))%M;
           
       }
       else{
           a1[i]=(a1[i-1]*(k-1))%M;
           a2[i]=(a2[i-1]*(k))%M;
           
       }
   }
   return ((a1[n]+a2[n])%M);
}

signed main() {

    ios::sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for(int t_i=0; t_i<T; t_i++)
    {
        int N;
        cin >> N;
        int K;
        cin >> K;
        vector<char> ch_arr(K);
        for(int i_ch_arr=0; i_ch_arr<K; i_ch_arr++)
        {
        	cin >> ch_arr[i_ch_arr];
        }

        int out_;
        out_ = func(K, ch_arr, N);
        cout << out_;
        cout << "\n";
    }
}
