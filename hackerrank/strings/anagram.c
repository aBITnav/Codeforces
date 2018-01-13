#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int anagaram(char* s){
    int a[26]={0},b[26]={0},min=0;
    if(strlen(s)%2==1) return(-1);
    else{ 
        for(int i=0;i<strlen(s)/2;i++){
            a[s[i]-'a']++;
            b[s[i+strlen(s)/2]-'a']++;}
           for (int i=0;i<26;i++) if (b[i]>a[i]) min+=(b[i]-a[i]);
        return(min);
        }
        
    }


int main() {
    int q; 
    scanf("%i", &q);
    for(int a0 = 0; a0 < q; a0++){
        char* s = (char *)malloc(512000 * sizeof(char));
        scanf("%s", s);
        int result = anagaram(s);
        printf("%d\n", result);
    }
    return 0;
}
