class Solution {
public:
    bool isV(string& s){
        set<char> v={'a','e','i','o','u'};
        set<char> pre(s.begin(),s.end());
        // for(char i:s){
        //     if(!v.count(i)) return false;
        //     pre.insert
        // }
        return pre==v;
    }
    
    int countVowelSubstrings(string word) {
        int n=word.size();
        int res=0;
        for(int i=0;i<n;i++){
            string s;
            for(int j=i;j<n;j++){
                s+=word[j];
                if(isV(s)) res++;
            }
        }
        return res;
    }
};
