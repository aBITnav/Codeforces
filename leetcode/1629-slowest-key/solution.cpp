class Solution {
public:
    char slowestKey(vector<int>& r, string kp) {
        map<char,int> m;
        int p=0;
        for(int i=0;i<r.size();i++){
            if(!i) m[kp[i]]=r[0];
            else m[kp[i]]=max(m[kp[i]],r[i]-r[i-1]);
        }
        int mx=0;
        char ans;
        for(auto i:m){
            if(i.second>=mx) mx=i.second,ans=i.first;
        }
        return ans;
    }
};
