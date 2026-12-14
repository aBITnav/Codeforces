#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int alternatingCharacters(char* s){
    int result=0;
    for(int i=0;i<strlen(s)-1;i++)
    {   if(s[i]=='A'&&s[i+1]=='A') result++;
        if(s[i]=='B'&&s[i+1]=='B') result++;}
    return(result);
}

int main() {
    int q; 
    scanf("%i", &q);
    for(int a0 = 0; a0 < q; a0++){
        char* s = (char *)malloc(512000 * sizeof(char));
        scanf("%s", s);
        int result = alternatingCharacters(s);
        printf("%d\n", result);
    }
    return 0;
}
