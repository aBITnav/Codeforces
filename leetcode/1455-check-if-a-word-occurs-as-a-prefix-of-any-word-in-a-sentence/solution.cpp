class Solution {
public:
    int isPrefixOfWord(string s, string t) {
        s=" "+s;
        int ans=0;
        int n=t.size();
        for(int i=0;i<=s.size()-n;i++)
            if(s[i]==' ') {
                ans++;
                if(s.substr(i+1,n)==t) 
                    return ans;
            
            }
        return -1;
        
    }
};
