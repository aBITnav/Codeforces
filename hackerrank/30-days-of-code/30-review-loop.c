#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
int t,i;
    scanf("%d",&t);
    for(i=0;i<t;i++)
    {
        char str[10000];
        scanf("%s",str);
        int l=strlen(str);
        int j;
        for(j=0;j<l;j=j+2)
            printf("%c",str[j]);
        printf(" ");
        for(j=1;j<l;j=j+2)
            printf("%c",str[j]);
        printf("\n");
        
        
    }
    
    
    return 0;
}
