class Solution {
public:
    bool isSubseq(string str,string sub){
        int j=0;
        for(int i=0;i<sub.size();i++,j++){
            while(j<str.size() and str[j]!=sub[i]) {
                if(str[j]>='A' and str[j]<='Z') return false;
                j++;
            }
            if(j==str.size()) return false;
        }
        while(j<str.size()){
            if(str[j]>='A' and str[j]<='Z') return false;
            j++;
        }
        return true;
    }
    vector<bool> camelMatch(vector<string>& queries, string pat) {
        vector<bool> res;
        for(string& s:queries)
            res.push_back(isSubseq(s,pat));
        return res;
    }
};
