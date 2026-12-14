class Solution {
public:
    int op(string& a,string& b){
        int mn=1e9,mx=0,na=a.size(),nb=b.size();
        vector<int> fa(26),fb(26);
        for(char i:a) fa[i-'a']++;
        for(char i:b) fb[i-'a']++;
        for(int i=0;i<26;i++) mx=max(mx,fa[i]+fb[i]);
        for(int i=0;i<25;i++){
            int s=0;
            for(int j=i+1;j<26;j++) s+=fb[j];
            for(int j=0;j<=i;j++) s+=fa[j];
            mn=min(mn,s);
        }
        return min(mn,na+nb-mx);
    }
    int minCharacters(string a, string b) {
        return min(op(a,b),op(b,a));
    }
};
