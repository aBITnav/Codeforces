#include <stdio.h>
int main(){
    char s[512000];
    scanf("%s",s);
    long long n,a=0,l=strlen(s); 
    scanf("%lld",&n);
    for(long long i=0;i<l;i++)
     if(s[i]=='a') a++;
    a=a*(n/l);
    for(long long i=0;i<(n%l);i++)   
      if(s[i]=='a') a++;
    printf("%lld",a);  }
