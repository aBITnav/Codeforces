#include <bits/stdc++.h>

using namespace std;

// Complete the candies function below.
long candies(int n, vector<int> a) {
    int dp[n];
    long sum=0;
    dp[0]=1;
    for(int i=1;i<n;i++)
    dp[i]=((a[i-1]<a[i])?(dp[i-1]+1):1);
    for(int i=n-2;i>=0;i--) 
        if(a[i]>a[i+1] and dp[i]<=dp[i+1]) dp[i]=dp[i+1]+1;
    for(int i:dp) sum+=i;
    return sum;

}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    int n;
    cin >> n;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        int arr_item;
        cin >> arr_item;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        arr[i] = arr_item;
    }

    long result = candies(n, arr);

    fout << result << "\n";

    fout.close();

    return 0;
}
