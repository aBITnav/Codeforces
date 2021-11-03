class Solution {
public:
    bool solve(unordered_map<string,bool>& ans,vector<int>& match,int i,int a,int b,int c,int d,int s){
        if(a>s or b>s or c>s or d>s) return false;
        if(i==match.size()) return (a==s and b==s and c==s and d==s);
        string key=to_string(i)+" "+to_string(a)+" "+to_string(b)+" "+to_string(c);
        if(ans.count(key)) return ans[key];
        bool res=false;
        res|=solve(ans,match,i+1,a+match[i],b,c,d,s);
        if(res) return ans[key]=res;
        res|=solve(ans,match,i+1,a,b+match[i],c,d,s);
        if(res) return ans[key]=res;
        res|=solve(ans,match,i+1,a,b,c+match[i],d,s);
        if(res) return ans[key]=res;
        res|=solve(ans,match,i+1,a,b,c,d+match[i],s);
        return ans[key]=res;
    }
    bool makesquare(vector<int>& matchsticks) {
        int s=0;
        for(int i:matchsticks) s+=i;
        if(s%4) return false; 
        sort(matchsticks.rbegin(),matchsticks.rend());
        unordered_map<string,bool> ans;
        return solve(ans,matchsticks,0,0,0,0,0,s/4);
    }
};
