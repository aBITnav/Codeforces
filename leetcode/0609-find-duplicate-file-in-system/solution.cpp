class Solution {
public:
    vector<vector<string>> findDuplicate(vector<string>& paths) {
        map<string,vector<string>> m;
        for(string s:paths){
            string dir,cur;
            s+=" ";
            int bracket=0;
            for(int i=0;i<s.size();i++){
                if(s[i]==' '){
                    if(cur=="") continue;
                    if(dir=="") dir=cur+"/";
                    else {
                        //cout<<cur;
                        string file=cur.substr(0,bracket);
                        string content=cur.substr(bracket);
                        m[content].push_back(dir+file);
                    }
                    cur="";
                } else{
                    if(s[i]=='(') bracket=cur.size();
                    cur+=s[i];
                } 
            }
        }
        vector<vector<string>> sol;
        for(auto& i:m){
            if(i.second.size()>1) sol.push_back(i.second);
        }
        return sol;
    }
};
