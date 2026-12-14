class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int mn=1e9,c=0;
        if(strs.size()==0) return "";
        for(string i:strs) mn=min(mn,(int)i.size());
        for(int i=0;i<mn;i++){
            for(string j:strs) if(j[i]!=strs[0][i]) return strs[0].substr(0,c);
            c++;
        }
        return strs[0].substr(0,c);
    }
};
