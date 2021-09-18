class Solution {
public:
    void solve(vector<string>& ans,string& a,string cur,int i,long pnum,long sum,int t){
        if(i==a.size()){
            if(sum==t) ans.push_back(cur);
            return;
        }
        string s;
        long num=0;
        for(int j=i;j<a.size();j++){
            s+=a[j];
            num=num*10+a[j]-'0';
            if(to_string(num)!=s) continue;
            if(i==0){
                solve(ans,a,s,j+1,num,num,t);
                continue;
            }
            solve(ans,a,cur+"+"+s,j+1,num,sum+num,t);
            solve(ans,a,cur+"-"+s,j+1,-num,sum-num,t);
            solve(ans,a,cur+'*'+s,j+1,pnum*num,sum-pnum+pnum*num,t);
        }
    }
    vector<string> addOperators(string a, int t) {
        vector<string> ans;
        solve(ans,a,"",0,0,0,t);
        return ans;
    }
};
