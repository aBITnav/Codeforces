class Solution {
public:
    bool canConvertString(string s, string t, int k) {
        map<int,int> f;
        if(s.size()!=t.size()) return 0;
        for(int i=0;i<s.size();i++){
            if(s[i]!=t[i]){
            int d=t[i]-s[i];
            if(d<0) d=26+d;
            f[d]++;}
        }
        int mx=0;
        for(auto i:f){
            //cout<<i.first<<"  "<<i.second<<"\n";
            int ans=i.first+(i.second-1)*26;
            //cout<<ans<<" ";
            mx=max(mx,ans);
        }
        return mx<=k;
    }
};
/*
    "mpzzwh"
    "kaeblv"
    24

    //true
*/
