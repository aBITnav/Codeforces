#include <math.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <assert.h>
#include <limits.h>
#include <stdbool.h>

void kangaroo(int x1, int v1, int x2, int v2) {
    for(int i=0;;i++)
    { if(x2 > x1 && v2 > v1 || x1 > x2 && v1 > v2 || v1 == v2){ printf("NO"); break;}
   
    
    
     
    if((x1 += v1) == (x2 +=v2)){printf("YES"); break;}
            
    }
    
}

int main() {
    int x1; 
    int v1; 
    int x2; 
    int v2; 
    scanf("%i %i %i %i", &x1, &v1, &x2, &v2);
    kangaroo(x1, v1, x2, v2);
    
    return 0;
}
