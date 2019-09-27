#include <bits/stdc++.h>
using namespace std;

int main(){
    long long sum=0,num,k;
    string n;
    cin>>n>>k;
    for(char i:n) sum+=(i-'0');
    sum*=k;
    num=sum;
    while(sum/10>0){
        sum=0;
        while(num){
            sum+=num%10;
            num/=10;
        }
        num=sum;
    }
    cout<<sum;
}
