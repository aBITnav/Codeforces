#include <bits/stdc++.h>
#define int long long
using namespace std;

// Complete the sherlockAndAnagrams function below.
int sherlockAndAnagrams(string s) {
    map<string,int> mp;
    int n=s.size(),ans=0;
    for(int i=0;i<n;i++)
        for(int j=1;j<=n-i;j++){
            string p=s.substr(i,j);
            //cout<<p<<endl;
            sort(p.begin(),p.end());
            mp[p]++;
        }
    for(auto i:mp)
        ans+=((i.second*(i.second-1))/2);
    return ans;


}

signed main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    int q;
    cin >> q;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int q_itr = 0; q_itr < q; q_itr++) {
        string s;
        getline(cin, s);

        int result = sherlockAndAnagrams(s);

        fout << result << "\n";
    }

    fout.close();

    return 0;
}
