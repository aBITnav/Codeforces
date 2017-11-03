#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int main(){ int i,max=0;
    int *h = malloc(sizeof(int) * 26);
    for(i = 0; i < 26; i++){
       scanf("%d",&h[i]);
    }
    char* s = (char *)malloc(512000 * sizeof(char));
    scanf("%s",s);
           int l=strlen(s);
           for(i=0;i<l;i++)
            for(int j=0;j<26;j++)
               if(s[i]==(97+j) && h[j]>max) max=h[j];
              int area=l*max;
           printf("%d",area);
           
    return 0;
}
