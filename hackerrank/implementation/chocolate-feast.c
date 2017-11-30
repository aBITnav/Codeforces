#include<stdio.h>

int main(){
    int t; 
    scanf("%d",&t);
    for(int a0 = 0; a0 < t; a0++){
        int n,c,m,ch,w; 
         scanf("%d %d %d",&n,&c,&m);
        ch=w=n/c;
        while(w>=m)
        {  ch+=w/m; w=w/m+w%m;}
     printf("%d\n",ch);
   
}}
