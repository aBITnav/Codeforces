class Solution {
public:
    bool areNumbersAscending(string s) {
        vector<int> v;
        for(int i=0;i<s.size();i++){
            if(s[i]>='0' and s[i]<='9'){
                string n;
                while(s[i]>='0' and s[i]<='9'){
                    n+=s[i];
                    i++;
                }
                i--;
                v.push_back(stoi(n));
            }
        }
        for(int i=1;i<v.size();i++) if(v[i]<=v[i-1]) return false;
        return true;
    }
};
