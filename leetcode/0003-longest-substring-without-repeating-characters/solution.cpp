class Solution {
public:
    bool chk(vector<int>& f){
        for(int i:f) if(i>1) return 1;
        return 0;
    }
    int lengthOfLongestSubstring(string s) {
        int j=0,mx=0,n=s.size();
        vector<int> f(128);
        for(int i=0;i<n;i++){
            f[s[i]]++;
            while(j<=i and chk(f)) {
                f[s[j]]--;
                j++;
            }
            mx=max(mx,i-j+1);
        }
        return mx;
    }
};
