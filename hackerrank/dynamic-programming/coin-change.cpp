#include <bits/stdc++.h>

using namespace std;

int main()
{
    long m,n,i,j;
    cin>>n>>m;
    vector<long> S(m);
    for (i=0; i<m; i++) cin>>S[i];
    
    long table[n+1][m];
    for (i=0; i<m; i++)
        table[0][i] = 1;
    for (i = 1; i < n+1; i++)
        for (j = 0; j < m; j++)
            table[i][j]=((i-S[j]>=0)?table[i-S[j]][j]:0)+((j >= 1)? table[i][j-1]: 0);
    cout<<table[n][m-1];
    
            
}
