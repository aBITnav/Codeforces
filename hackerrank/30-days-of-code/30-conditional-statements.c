#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int main(){
    int N; 
    scanf("%d",&N);
    if(N%2==1) printf("Weird"); 
    if(N%2==0)
    { 
        if(N<=5) printf("Not Weird");
        if(N>5 && N<=20) printf("Weird");
        if(N>20) printf("Not Weird");
    }
    return 0;
}
