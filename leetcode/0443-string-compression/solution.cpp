class Solution {
public:
    int compress(vector<char>& chars) {
        int f=1,p=0;
        if(chars.back()=='`') chars.push_back('#');
        else chars.push_back('`');
        for(int i=1;i<chars.size();i++){
            if(chars[i]==chars[i-1]) f++;
            else if(f==1) chars[p++]=chars[i-1];
            else {
                chars[p++]=chars[i-1];
                string s=to_string(f);
                f=1;
                for(int j=0;j<s.size();j++) chars[p+j]=s[j];
                p+=s.size();
            }
        }
        return p;
    }
};
