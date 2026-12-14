class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& T) {
        stack<int> s;
        vector<int> v(T.size());
        for(int i=T.size()-1;i>=0;i--){
            while(!s.empty() and T[i]>=T[s.top()]) s.pop();
            if(s.empty()) v[i]=0;
            else v[i]=s.top()-i;
            s.push(i);
        }
        return v;
    }
};
