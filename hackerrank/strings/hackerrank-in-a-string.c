#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int main(){
    int i,j,q,c=0;char h[]="hackerrank";
    scanf("%d",&q);
    for(int a0 = 0; a0 < q; a0++){
        char* s = (char *)malloc(512000 * sizeof(char));
        scanf("%s",s);
        for(i=0,j=0;j<strlen(s);j++)
              if(h[i]==s[j]) i++;
        if(i==10) printf("YES\n");
        else printf("NO\n");
        
    }
  
}
