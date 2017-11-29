#include<stdio.h>
main() {
    char arr[100004];
    int t;
    scanf("%d",&t);
    for (;t-->0;)
    {   int nf;
        scanf("%s", arr);
        int len = strlen(arr);
        for (int f1 = 0, f2= 1, end1 = len - 1, end2 = len - 2; --len > 0;) {
        nf =  (abs(arr[f2++] - arr[f1++]) ^ abs(arr[end2--] - arr[end1--]));
        if (nf)  break; }
        printf("%s\n", (nf) ? "Not Funny" : "Funny");  }}
