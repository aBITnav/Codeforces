#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
  int s,n;
    scanf("%d %d",&s,&n);
        int a[n];
    for(int i=0;i<n;i++)
    { scanf("%d",&a[i]);
        if(s==a[i]){printf("%d",i);break;}
    }
   
    return 0;
}
