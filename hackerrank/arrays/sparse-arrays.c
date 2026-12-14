#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
 int n,q;
    scanf("%d",&n);
    char s[n][20];
    for(int i=0;i<n;i++)
     scanf("%s",s[i]);
    scanf("%d",&q);
    for(int i=0;i<q;i++)
    {   
        char a[20];
        scanf("%s",a);
        int c=0;
        for(int j=0;j<n;j++)
            if(strcmp(s[j],a)==0) c++;
     printf("%d\n",c);
     
    }
        
}
