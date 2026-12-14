class Solution {
public:
    string conv(int n){
        string t=(to_string(n));
        sort(t.begin(),t.end());
        return t;
    }
    bool reorderedPowerOf2(int N) {
        map<string,bool> m;
        long long b=1;
        while(b<1e9+100){
            m[conv(b)]=1;
            b*=2;
        }
        return m[conv(N)];
        
    }
};
