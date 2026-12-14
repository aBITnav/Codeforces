#include <iostream>
#include <cstdio>
#include<algorithm>
using namespace std;

int max_of_four(int a, int b, int c, int d)
{
    return a>b?(c>d?(c>a?c:a):(d>a?d:a)):(c>d?(c>b?c:b):(d>b?d:b));
}

int main() {
    int a, b, c, d;
    scanf("%d %d %d %d", &a, &b, &c, &d);
    int ans = max_of_four(a, b, c, d);
    printf("%d", ans);
    
    return 0;
}
