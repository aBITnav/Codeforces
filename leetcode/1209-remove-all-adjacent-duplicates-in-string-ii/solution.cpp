class Solution {
public:
    string removeDuplicates(string t, int k) {
        stack<pair<char,int>> s;
        for(char i:t)
            if(!s.empty() and s.top().first==i){
                auto p=s.top();
                s.pop();
                p.second++;
                if(p.second<k) s.push(p);
            }
            else   s.push({i,1});
        
        string ans;
        while(!s.empty()){
            char c=s.top().first;
            int f=s.top().second;
            while(f--) ans+=c;
            s.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
