class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        map<string,int> a,b;
        for(auto i:words1) a[i]++;
        for(auto j:words2) b[j]++;
        int ans=0;
        for(auto i:a){
            if(i.second==1 and b[i.first]==1) ans++;
        }
        return ans;
    }
};
