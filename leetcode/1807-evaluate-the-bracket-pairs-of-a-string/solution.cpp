class Solution {
public:
    string evaluate(string s, vector<vector<string>>& kn) {
        map<string,string> m;
        string ans;
        for(auto i:kn) m[i[0]]=i[1];
        //for(auto i:m) cout<<i.first<<" "<<i.second<<"\n";
        for(int i=0;i<s.size();i++){
            if(s[i]=='('){
                string c;
                i++;
                while(s[i]!=')') c+=s[i],i++;
                //cout<<c<<"\n";
                if(m.count(c)) 
                    ans+=m[c];
                else ans+='?';
            }
            else ans+=s[i];
        }
        return ans;
    }
};
