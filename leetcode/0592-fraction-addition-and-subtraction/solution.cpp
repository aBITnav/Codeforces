class Solution {
public:
    string fractionAddition(string exp) {
        int num=0,den=1,a=0,b=0;
        int i=0,p=0;
        string cur;
        if(exp[i]=='-') p=1,i++;
        exp+="+";
        for(;i<exp.size();i++){
            if(exp[i]=='+' or exp[i]=='-' or exp[i]=='/'){
                //cout<<cur<<" ";
                if( exp[i]=='/')   {
                    a=stoi(cur);
                    if(p)   a*=-1;
                    cout<<a<<" ";
                }
                else{
                    b=stoi(cur);
                    num=num*b+den*a;
                    den*=b;
                    //cout<<b<<" ";
                    int g=__gcd(num,den);
                    num/=g;
                    den/=g;
                    p=0;
                    if(exp[i]=='-') p=1;
                }
                cur="";
            } else cur+=exp[i];
        }
        string s;
        if(num*den<0) s="-";
        return s+to_string(abs(num))+"/"+to_string(abs(den));
    }
};
