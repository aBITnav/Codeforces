#include<stdio.h>
main()
{    
    char s[1000];
    int i,used[26]={0},c=0;
    gets(s);
    for(i=0;s[i]!='\0';i++)
    { if('a'<=s[i] && s[i]<='z')
        {   c+=!used[s[i]-'a'];
            used[s[i]-'a']=1;  }
        else if('A'<=s[i] && s[i]<='Z')
        {   c+=!used[s[i]-'A'];
            used[s[i]-'A']=1; }   }
      if(c==26)
       printf("pangram");
    else
        printf("not pangram");}
