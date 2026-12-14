class Solution {
public:
    int num(string s){
        int n=0,b=1;
        for(int i=s.size()-1;i>=0;i--){
            n+=b*(s[i]=='1');
            b*=2;
        }
        return n;
    }
    bool hasAllCodes(string s, int k) {
        if(k>=s.size()) return 0;
        map<int,int> m;
        for(int i=0;i<=s.size()-k;i++){
            int n=num(s.substr(i,k));
            m[n]++;
            //cout<<n<<" ";
        }
        for(int i=0;i<(1<<k);i++)
            if(m[i]==0) return 0;
        return 1;
    }
};
