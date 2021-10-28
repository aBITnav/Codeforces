class Solution {
public:
    string fractionToDecimal(long num, long den) {
        bool isNegative=(num>=0 ^ den>=0);
        num=labs(num);
        den=labs(den);
        string t=to_string(num/den);
        long r=num%den;
        int i=0;
        if(r==0)    {
            if(isNegative and t!="0") t="-"+t;
            return t;
        }
        t+='.';
        string res;
        map<long,long> m;
        while(r){
            if(m.count(r)){
                res.insert(res.begin()+m[r],'(');
                res+=')';
                break;
            }
            m[r]=i++;
            r=r*10;
            res+=to_string(r/den);
            r=r%den;
            
        }
        t+=res;
        if(isNegative and t!="0") t="-"+t;
        return t;
        
    }
};
