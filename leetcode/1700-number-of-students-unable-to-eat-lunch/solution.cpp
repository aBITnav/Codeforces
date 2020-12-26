class Solution {
public:
    int countStudents(vector<int>& st, vector<int>& sa) {
        int ans=st.size();
        vector<int> vis(ans);
        for(int i:sa){
            int f=0;
            for(int j=0;j<st.size();j++) {
                if(i==st[j] and !vis[j]){
                    vis[j]=1;
                    ans--;
                    f=1;
                    break;
                }
            }
            if(!f) return ans;
        }
        return 0;
    }
};
