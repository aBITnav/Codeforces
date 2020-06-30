class Solution {
public:
    map<int,int> mp;
    int s;
    Solution(vector<int>& w) {
        s=0;
        for(int i=0;i<w.size();i++){
            s+=w[i];
            mp[s]=i;
        }
    }
    
    int pickIndex() {
        int i=rand()%s;
        return mp.upper_bound(i)->second;
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(w);
 * int param_1 = obj->pickIndex();
 */
