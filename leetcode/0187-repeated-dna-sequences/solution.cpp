class Solution {
public:
    int val(char c){
        if(c=='A') return 0;
        else if(c=='T') return 1;
        else if(c=='C') return 2;
        else return 3;
    }
    vector<string> findRepeatedDnaSequences(string s) {
        int n=s.size();
        vector<string> ans;
        map<string,int> f;
        if(n<=10) return ans;
        string c=s.substr(0,10);
        f[c]++;
        for(int i=10;i<s.size();i++){
            c+=s[i];
            c.erase(c.begin());
            f[c]++;
        }
        for(auto i:f){
            if(i.second>1) ans.push_back(i.first);
        }
        return ans;
    }
};
