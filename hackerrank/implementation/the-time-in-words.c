#include <stdio.h>
int main(){
    int h,m; 
    scanf("%d %d",&h,&m);
    char n[30][20]={"zero", "one","two","three","four","five","six", "seven","eight","nine", "ten","eleven","twelve",                     "thirteen","fourteen","fifteen","sixteen",  "seventeen",  "eighteen","nineteen","twenty",
    "twenty one","twenty two","twenty three","twenty four","twenty five","twenty six","twenty seven","twenty eight","twenty nine"};
   
    if(m==0) printf("%s o' clock",n[h]);
    else if(m==15) printf("quarter past %s",n[h]);
   else if(m==30) printf("half past %s",n[h]);
   else if(m==45) printf("quarter to %s",n[h+1]);
    else if(m<30) printf("%s minutes past %s",n[m],n[h]);
    else if(m>30) printf("%s minutes to %s",n[60-m],n[h+1]);}
