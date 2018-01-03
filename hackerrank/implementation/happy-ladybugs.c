#include <stdio.h>
main(){
    int Q; 
    scanf("%d",&Q);
    for(int a0 = 0; a0 < Q; a0++){
        int n,c=1,a[26]={0},u=0;
        scanf("%d",&n);
        char b[10000];
        scanf("%s",b);
        for(int i=0;i<strlen(b);i++)
            if(b[i]=='_') u++; //freq of underscore
            else a[b[i]-'A']++; //freq of each alphabet
        for(int i=0;i<26;i++)
            if((a[i]==1)||(u==0 && b[0]!=b[1])) c=0;//only condition when it will be NO
        if(c) printf("YES\n");
        else printf("NO\n"); }  }
