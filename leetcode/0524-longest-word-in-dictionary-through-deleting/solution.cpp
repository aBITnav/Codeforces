class Solution {
public:
    bool subseq(string& s,string &t){
        int j=0;
        for(int i=0;i<t.size();i++){
            while(j<s.size() and s[j]!=t[i]) j++;
            if(j==s.size()) return false;
            j++;
        }
        return true;
    }
    string findLongestWord(string s, vector<string>& dictionary) {
        int mx=0;
        string res;
        for(string& t:dictionary){
            if(subseq(s,t)){
                if(t.size()>mx){
                    mx=t.size();
                    res=t;
                } else if(t.size()==mx)   res=min(res,t);
            }
        }
        return res;
    }
};
