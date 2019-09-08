#include<bits/stdc++.h>
using namespace std;

int min_diff (vector<int> a) {
   int siz=a.size();
   for(int i=0;i<siz;i++){
       if(a[i]%2) a.push_back(2*a[i]);
       else {
           int v=a[i];
           while(v%2==0){
               a.push_back(v/2);
               v/=2;
           
           }
       }
   }
   siz=a.size();
   sort(a.begin(),a.end());
   int ans=INT_MAX;
   for(int i=1;i<siz;i++){
       ans=min(ans,a[i]-a[i-1]);
   }
   return ans;
}

int main() {

    ios::sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    for(int t_i=0; t_i<T; t_i++)
    {
        int N;
        cin >> N;
        vector<int> Arr(N);
        for(int i_Arr=0; i_Arr<N; i_Arr++)
        {
        	cin >> Arr[i_Arr];
        }

        int out_;
        out_ = min_diff(Arr);
        cout << out_;
        cout << "\n";
    }
}
