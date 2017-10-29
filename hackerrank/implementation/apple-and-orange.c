#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int main(){
    int app=0,or=0;
    int s; 
    int t; 
    scanf("%d %d",&s,&t);
    int a; 
    int b; 
    scanf("%d %d",&a,&b);
    int m; 
    int n; 
    scanf("%d %d",&m,&n);
    int *apple = malloc(sizeof(int) * m);
    for(int apple_i = 0; apple_i < m; apple_i++)
       scanf("%d",&apple[apple_i]);
    
    int *orange = malloc(sizeof(int) * n);
    for(int orange_i = 0; orange_i < n; orange_i++)
       scanf("%d",&orange[orange_i]);
    
    int d1=s-a;
   int d2=t-a;
     int d3=t-b;
     int d4=s-b;
    
    
    for(int i=0;i<m;i++)
     if(apple[i]>=d1 && apple[i]<=d2) app++;
    
    for(int i=0;i<n;i++)
     if(orange[i]<=d3 && orange[i]>=d4) or++;
    
    printf("%d\n%d",app,or);
    
    
    
    return 0;
}
