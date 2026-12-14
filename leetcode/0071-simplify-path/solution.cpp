class Solution {
public:
    string simplifyPath(string path) {
        string s;
        path+='/';
        vector<string> v;
        for(char i:path){
            if(i=='/'){
                if(s=="..") {if(v.size()) v.pop_back();}
                else if(s!="." and s!="") v.push_back(s);
                s="";
            } else s+=i;
        }
        string ans;
        for(string i:v) ans+="/"+i;
        if(ans=="") ans="/";
        return ans;
    }
};
