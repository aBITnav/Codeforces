#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

void gameOfThrones(char* s){
    int f[26]={0},c,odd=0,i;
    for(i=0;i<strlen(s);i++)
    f[s[i]-'a']++;
    for(i=0;i<26;i++)
    if(f[i]%2==1) odd++;
    if(odd>1) printf("NO");
    else printf("YES"); }

int main() {
    char* s = (char *)malloc(512000 * sizeof(char));
    scanf("%s", s);
    gameOfThrones(s);
    return 0;
   
}
