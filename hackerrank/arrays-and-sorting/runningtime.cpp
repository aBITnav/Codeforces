#include <bits/stdc++.h>

using namespace std;

int runningTime(vector <int> arr) {
    int i, key, j,n=arr.size(),c=0;
   for (i = 1; i < n; i++)
   {   key = arr[i];
       j = i-1;
       while (j >= 0 && arr[j] > key)
       {
           arr[j+1] = arr[j];
           j = j-1; c++;
       }
       arr[j+1] = key;
   }
    return c;
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int arr_i = 0; arr_i < n; arr_i++){
       cin >> arr[arr_i];
    }
    int result = runningTime(arr);
    cout << result << endl;
    return 0;
}
