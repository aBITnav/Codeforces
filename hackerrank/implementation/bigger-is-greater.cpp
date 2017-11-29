#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
int main() {
int t,i;
cin >> t;
string s;
for(i=0;i<t;i++)
{  cin >> s;
 int a=next_permutation(s.begin(), s.end());
if (a == 0)
    cout << "no answer" << endl;
else
cout << s << endl;
} return 0;
}
