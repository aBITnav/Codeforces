#include <bits/stdc++.h>

using namespace std;

void timeConversion(string s) {
    int h;
    
    if((((s[0]-48)*10+(s[1]-48))==12)&&s[8]=='P')
        cout<<"12:"<<s[3]<<s[4]<<':'<<s[6]<<s[7];
    
    
  else   if(s[8]=='P')
    { 
       h=(s[0]-48)*10+(s[1]-48)+12;
        cout<<h<<':'<<s[3]<<s[4]<<':'<<s[6]<<s[7];
    }
    else if(s[8]=='A')
    { if(((s[0]-48)*10+(s[1]-48))==12)
        
        cout<<"00:"<<s[3]<<s[4]<<':'<<s[6]<<s[7];
     
     else for(int i=0;i<8;i++)
         cout<<s[i];}

}

int main() {
    string s;
    cin >> s;
    timeConversion(s);
   
    return 0;
}
