#include <stdio.h>
int main(){
    char s[100];
    int c=0;
    scanf("%s",s);
    for(int i=0;i<strlen(s);i++)
    { if(i%3==0 && s[i]!='S')c++;
      if(i%3==1 && s[i]!='O')c++;
      if(i%3==2 && s[i]!='S')c++;
    }
   printf("%d",c);
}
