#include <bits/stdc++.h>

using namespace std;
int dp[5005][5005];

// Complete the commonChild function below.
int commonChild(string s1, string s2) {
    s1="#"+s1;s2="*"+s2;
    int n=s1.size();
    for(int i=1;i<n;i++)
        for(int j=1;j<n;j++)
            dp[i][j]=(s1[i]==s2[j])?dp[i-1][j-1]+1:max(dp[i-1][j],dp[i][j-1]);
    return dp[n-1][n-1];


}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string s1;
    getline(cin, s1);

    string s2;
    getline(cin, s2);

    int result = commonChild(s1, s2);

    fout << result << "\n";

    fout.close();

    return 0;
}
