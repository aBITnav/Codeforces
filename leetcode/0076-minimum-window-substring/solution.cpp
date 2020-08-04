class Solution {
public:
    bool eql(vector<int>& fs,vector<int>& ft){
        for(int i=0;i<128;i++) if(fs[i]<ft[i]) return false;
        return true;
    }
    string minWindow(string s, string t) {
        vector<int> fs(128),ft(128);
        for(char i:t) ft[i]++;
        int p=0,mn=1e9,ind;
        for(int i=0;i<s.size();i++){
            fs[s[i]]++;
            while(p<=i and eql(fs,ft)){
                fs[s[p]]--;
                if(i-p+1<mn) mn=i-p+1,ind=p;
                p++;
            }
        }
        if(mn==1e9) return "";
        return s.substr(ind,mn);
    }
};
