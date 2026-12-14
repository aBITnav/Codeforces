#include<stdio.h>
#include <map>
#include <set>
#include <list>
#include <cmath>
#include <ctime>
#include <deque>
#include <queue>
#include <stack>
#include <string>
#include <bitset>
#include <cstdio>
#include <limits>
#include <vector>
#include <climits>
#include <cstring>
#include <cstdlib>
#include <fstream>
#include <numeric>
#include <sstream>
#include <iostream>
#include <algorithm>
#include <unordered_map>

using namespace std;



    int main() 
{  long n,i,j,x; 
   vector<bool> weight(10000000);
    char s[100000];
   scanf("%s",s);
   scanf("%ld",&n);
   for(i=0;i<strlen(s);)
 {   int sum=0; 
     for(j=0;j<strlen(s)-i && s[i]==s[i+j];j++){
          sum+=s[i+j]-'a'+1; 
            weight[sum]=true;    }
        i=i+j; }
     for(i=0;i<n;i++)
     {scanf("%ld",&x);
       if(weight[x]) printf("Yes\n");
        else printf("No\n");} return 0; }
