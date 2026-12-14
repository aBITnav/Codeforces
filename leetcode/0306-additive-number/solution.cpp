class Solution {
public:
    string ad(string& a,string &b){
        return to_string(stoll(a)+stoll(b));
    }
    bool nl(string& a){
        return a==to_string(stoll(a));
    }
    int n;
    bool solve(int i,string p,string &num){
        if(i>=n) return true;
        string sub;
        bool ans=false;
        for(int j=i,c=0;j<n and c<n/2;j++,c++){
            sub+=num[j];
            string nxt=ad(p,sub);
            int l=nxt.size();
            if(nl(sub) and j+l<n and num.substr(j+1,l)==nxt){
                //cout<<nxt<<" ";
                if(j+l==n-1) ans=true;
                else ans=ans or solve(j+1,sub,num);
            }
        }
        return ans;
    }
    
    bool isAdditiveNumber(string num) {
        n=num.size();
        bool ans=0;
        string p;
        for(int i=0;i<n/2;i++){
            p+=num[i];
            if(nl(p))
                ans=ans or solve(i+1,p,num);
        }
        return ans;
    }
};
