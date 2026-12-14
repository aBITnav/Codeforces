class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char> s;
        string ans;
        if(k>=num.size()) return "0";
        for(char i:num){
            while(!s.empty() and k and s.top()>i){
                s.pop();
                k--;
            }
            s.push(i);
        }
        while(!s.empty() and k--) s.pop();
        while(!s.empty()){
            ans+=s.top();
            s.pop();
        }
        while(ans.size()>1 and ans.back()=='0') ans.pop_back();
        reverse(ans.begin(),ans.end());
        //if(ans=="") return "0";
        return ans;
    }
};
