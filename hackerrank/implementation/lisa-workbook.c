#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
int n, k, i, n2 = 0, j = 0, b, count = 0;
scanf("%d %d", &n, &k);
int a[n];
for(i=0; i<n; i++){
    scanf("%d", &a[i]);
    int n1 = n2;
    n2 += ceil((float)a[i]/k);
    int s = k;
    for(j=n1+1; j<=n2; j++){
        for(b=1; b<=a[i]; b++){
            if(((float)b/s)>1){
                s += k;
                j++;
            }
            if(b==j)
                count++;
        }
    }
}
printf("%d\n", count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    return 0;
}
