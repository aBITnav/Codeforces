#include <iostream>
#include <string>
using namespace std;

int main() {
   string s1,s2;
    char c;
    cin>>s1>>s2;
    
    cout<<(s1.size())<<" "<<s2.size()<<endl<<s1+s2<<endl;
        c=s1[0];s1[0]=s2[0];s2[0]=c;
        cout<<s1<<" "<<s2;
    
  
    return 0; 
}
