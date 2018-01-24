#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

char* appendAndDelete(char* s, char* t, int k) {
    int c=0,a=strlen(s),b=strlen(t);
    for(int i=0;i<fmin(a,b);i++)
        if(s[i]==t[i]) c++;
    else break;
    if((a+b-2*c)>k) return "No";
    else if((a+b-2*c)%2==k%2) return "Yes";
    else if(a+b-k<0) return "Yes";
    else return "No";
    
}

int main() {
    char* s = (char *)malloc(512000 * sizeof(char));
    scanf("%s", s);
    char* t = (char *)malloc(512000 * sizeof(char));
    scanf("%s", t);
    int k; 
    scanf("%i", &k);
    int result_size;
    char* result = appendAndDelete(s, t, k);
    printf("%s\n", result);
    return 0;
}
