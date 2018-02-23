#include <bits/stdc++.h>

using namespace std;

int maximizingXor(int l, int r) {
    int max=0;
    for(int i=l;i<=r;i++)
        for(int j=l;j<=r;j++)
            if((i^j)>max) max=(i^j);
    return max;
}

int main() {
    int l;
    cin >> l;
    int r;
    cin >> r;
    int result = maximizingXor(l, r);
    cout << result << endl;
    return 0;
}
