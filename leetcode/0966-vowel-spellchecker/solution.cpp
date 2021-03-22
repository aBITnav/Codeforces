class Solution {
public:
    void cons(string& s){
        transform(s.begin(),s.end(),s.begin(),::tolower);
    }
    void vow(string& s){
        for(char& i:s) if(i=='a' or i=='e' or i=='i' or i=='o' or i=='u') i='#';
    }
    vector<string> spellchecker(vector<string>& wordlist, vector<string>& queries) {
        unordered_map<string,string> small,vowel,word;
        int n=queries.size();
        reverse(wordlist.begin(),wordlist.end());
        for(string s:wordlist){
            string t=s;
            word[s]=t;
            cons(s);
            small[s]=t;
            vow(s);
            vowel[s]=t;
        }
        vector<string> ans;
        for(string s:queries){
            string t=s,u=s,match="";
            cons(t);cons(u);vow(u);
            if(vowel.count(u)) match=vowel[u];
            if(small.count(t)) match=small[t];
            if(word.count(s)) match=word[s];
            ans.push_back(match);
        }
        return ans;
    }
};
