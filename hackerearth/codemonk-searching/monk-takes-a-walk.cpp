#include<iostream>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int l=s.size(),ans=0;
        for(int i=0;i<l;i++)
        
        if(s[i]=='U'|| s[i]=='O'|| s[i]=='I'|| s[i]=='E'|| s[i]=='A'|| s[i]=='i'|| s[i]=='a'|| s[i]=='e'|| s[i]=='o' || s[i]=='u')
        ans++;
        cout<<ans<<endl;
        
    }
}
