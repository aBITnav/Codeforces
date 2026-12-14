class Solution {
public:
    string reformatNumber(string s) {
        for(int i=0;i<s.size();i++) if(s[i]=='-' or s[i]==' ') {
            s.erase(s.begin()+i);
            i--;
        }
        int n=s.size();
        if(n%3==1){
            s.insert(s.end()-2,'-');
            for(int i=3;i<s.size()-2;i+=3) {
                s.insert(s.begin()+i,'-');
                i++;
            }
        }
        else
        for(int i=3;i<s.size();i+=3) {
            s.insert(s.begin()+i,'-');
            i++;
        }
        return s;
        
    }
};
