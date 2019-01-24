#include<iostream>
using namespace std;
void step(int no){
int div7 = no/7;
int mod7 = no%7;
int div5 = mod7/5;
int mod5 = mod7%5;
int div3 = mod5/3;
int mod3 = mod5%3;
int div2 = mod3/2;
int mod2 = mod3%2;
cout<<div7+div5+div3+div2+mod2<<endl;
}
int main(){
int test;
cin>>test;
while(test--){
int no;
cin>>no;
if(no==1)
cout<<-1<<endl;
else
step(no);
}
return 0;
}
