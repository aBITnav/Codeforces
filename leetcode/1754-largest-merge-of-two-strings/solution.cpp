class Solution {
public:
    string solve(int i,int j,string& s,string& t){
        string ans;
        if(i==s.size()) ans=t.substr(j);
        else if(j==t.size()) ans=s.substr(i);//Base Case
        
        else if(s[i]==t[j]) {
            ans+=s[i];
            if(s.substr(i)>=t.substr(j))
            ans+=solve(i+1,j,s,t);
            else ans+=solve(i,j+1,s,t);
        }
        else if(s[i]>t[j]){
            ans+=s[i];
            ans+=solve(i+1,j,s,t);
        }
        else{
            ans+=t[j];
            ans+=solve(i,j+1,s,t);
        }
        return ans;
    }
    string largestMerge(string text1, string text2) {
        return solve(0,0,text1,text2);
    }
};
