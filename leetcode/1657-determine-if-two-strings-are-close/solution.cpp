class Solution {
public:
    bool closeStrings(string w1, string w2) {
        int n1=w1.size(),n2=w2.size();
        if(n1!=n2) return 0;
        vector<int> f1(26),f2(26);
        for(char i:w1){
            f1[i-'a']++;
        }
        for(char i:w2){
            f2[i-'a']++;
        }
        for(int i=0;i<26;i++){
            if(!f1[i] and f2[i]) return 0;
            if(f1[i] and !f2[i]) return 0;
        }
        for(int i=0;i<26;i++){
            int j=0;
            for(;j<26;j++) if(f1[i]==f2[j]) break;
            if(j==26) return 0;
            f2[j]=-1;
        }
        return 1;
    }
};
