#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int stringConstruction(char* s) {
    int f[26]={0},c=0;
    for(int i=0;i<strlen(s);i++)
        f[s[i]-'a']=1;
    for(int i=0;i<26;i++)
        if(f[i]==1) c++;
    return c;
}

int main() {
    int q; 
    scanf("%i", &q);
    for(int a0 = 0; a0 < q; a0++){
        char* s = (char *)malloc(512000 * sizeof(char));
        scanf("%s", s);
        int result = stringConstruction(s);
        printf("%d\n", result);
    }
    return 0;
}
