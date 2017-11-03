#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

int main(){
    int q; 
    scanf("%d",&q);
    int ans[q];
    for(int a0 = 0; a0 < q; a0++){
        int x; 
        int y; 
        int z; 
        scanf("%d %d %d",&x,&y,&z);
        if(abs(z-x)>abs(z-y)) ans[a0]=1;
        if(abs(z-x)<abs(z-y)) ans[a0]=2;
        if(abs(z-x)==abs(z-y)) ans[a0]=3;
    }
     for(int a0 = 0; a0 < q; a0++)
         if(ans[a0]==1) printf("Cat B\n");
         else if(ans[a0]==2) printf("Cat A\n");
         else if(ans[a0]==3) printf("Mouse C\n");
    
    return 0;
}
