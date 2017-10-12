#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int main(){
    int n,c=0,i,o=0,max=0; 
    scanf("%d",&n);
    int arr[100];
    while(n>0){
        if(n%2==0) arr[c]=0;
        else arr[c]=1;
        n=n/2;
        c++;
        }
    for(i=0;i<=c;i++)
    {
        if(arr[i]==1) 
        { o++;
            if(o>max) max=o;
        }
        else o=0;
    }
    printf("%d",max);
        
        
    return 0;

}
