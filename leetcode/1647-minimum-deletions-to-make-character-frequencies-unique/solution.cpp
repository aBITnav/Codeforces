class Solution {
public:
    int minDeletions(string s) {
        vector<int>f(26,0);
        for(char i:s){
            f[i-'a']++;
        }
        int ans=0;
        sort(f.begin(),f.end());
        set<int> st;
        for(int i=0;i<26;i++){
            int t=f[i];
            while(t>0 and st.count(t)) t--;
            ans+=f[i]-t;
            st.insert(t);
        }
        return ans;
    }
};
