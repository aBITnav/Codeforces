class Solution {
public:
    vector<int> mostCompetitive(vector<int>& s, int k) {
         vector<int> v;
        int n=s.size();
        for(int i = 0; i < n; i++){
            while(!v.empty() and s[i] < v.back() and (v.size()+n-i) >= k+1)
                v.pop_back();
            v.push_back(s[i]);
        }
        while(v.size() > k)
           v.pop_back();
        return v;   
    }
};
