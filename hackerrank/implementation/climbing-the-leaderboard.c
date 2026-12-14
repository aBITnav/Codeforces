#include<stdio.h>
int main(){
    int n,i,j,m;
    scanf("%d",&n);
    int s[n];
    for(int scores_i = 0;scores_i < n;scores_i++)
       scanf("%d",&s[scores_i]);
    
    scanf("%d",&m);
    int a[m];
    for(int alice_i = 0;alice_i < m;alice_i++)
       scanf("%d",&a[alice_i]);
    
    
    int r[n];
    int rank=1;
    r[0]=rank;
    for(i=1; i<n; i++){
        if(s[i]==s[i-1]) r[i]=rank;
        else r[i] = ++rank;
    }
    for(i=n-1,j=0; i>0 && j<m; i--)
        if (s[i] >= a[j]) {printf("%d\n",r[i]+(s[i]>a[j])); j++; i++;} 
    
    while(j<m){printf("%d\n",1+(s[0]>a[m-1])); j++;}

}
