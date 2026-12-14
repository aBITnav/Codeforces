#include <bits/stdc++.h>

using namespace std;

// Complete the makeAnagram function below.
int makeAnagram(string a, string b) {
    int fa[26]={},fb[26]={},sum=0;

    for(char i:a) fa[i-'a']++;
    for(char i:b) fb[i-'a']++;
    for(int i=0;i<26;i++) sum+=2*min(fa[i],fb[i]);
    return a.size()+b.size()-sum;




}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string a;
    getline(cin, a);

    string b;
    getline(cin, b);

    int res = makeAnagram(a, b);

    fout << res << "\n";

    fout.close();

    return 0;
}
