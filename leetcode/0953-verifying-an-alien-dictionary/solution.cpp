class Solution {
public:
    bool isAlienSorted(vector<string>& s, string order) {
        unordered_map<char,int> ind;
        for(int i=0;i<order.size();i++) ind[order[i]]=i;
        for(int i=1;i<s.size();i++){
            int p=0,q=0;
            while(p<s[i].size() and q<s[i-1].size() and s[i][p]==s[i-1][q]) p++,q++;
            if(p==s[i].size() and q!=s[i-1].size()) return false;
            if(p!=s[i].size() and q!=s[i-1].size() and ind[s[i-1][q]]>ind[s[i][p]]) return false;
        }
        return true;
    }
};
