#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int main(){
    int N,sum=0,c=0; 
    scanf("%d",&N);
    int *b = malloc(sizeof(int) * N);
    for(int B_i = 0; B_i < N; B_i++){
       scanf("%d",&b[B_i]); sum+=b[B_i];
    }
    if(sum%2!=0) printf("NO");
    else
    { for(int i=0;i<N;i++)
            if(b[i]%2==1) { b[i]++; b[i+1]++;c+=2;}
    
    printf("%d",c);}
    
    return 0;
}
