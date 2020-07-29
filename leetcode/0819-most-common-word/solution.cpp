class Solution {
public:
    string mostCommonWord(string s, vector<string>& b) {
        string t="";
        s+=" ";
        unordered_map<string,int> mp;
        unordered_map<string,bool> ban;
        for(auto i:b) ban[i]=true;
        for(char i:s){
            if(i>='a' and i<='z') t+=i;
            else if(i>='A' and i<='Z') t+=(i-'A'+'a');
            else{
                if(t!="" and !ban[t]) mp[t]++;
                t="";
            }
        }
        int mx=0;
        string ans;
        for(auto i:mp)
            if(i.second>mx){
                mx=i.second;
                ans=i.first;
            }
        return ans;
    }
};
