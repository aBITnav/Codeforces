#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int main(){
    int t; 
    scanf("%d",&t);
    for(int a0 = 0; a0 < t; a0++){
        long b;  long w ; 
        scanf("%ld %ld",&b,&w);
        long x; long y; long z;long long p,q,pay; 
        scanf("%ld %ld %ld",&x,&y,&z);
        
       if(x+z<=y) pay=b*x+w*(x+z);
       else if(y+z<=x) pay=b*(y+z)+w*y;
        else pay= b*x+y*w;
        printf("%lld\n",pay);
        
    }
    return 0;
}
