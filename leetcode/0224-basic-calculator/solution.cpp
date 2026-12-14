class Solution {
public:
    int calculate(string s) {
        stack<int> sign;
        sign.push(1);
        sign.push(1);
        int ans=0;
        for(int i=0;i<s.size();i++){
            if(s[i]>='0'){
                long long t=0;
                while(i<s.size() and s[i]>='0' and s[i]<='9') {
                    t=t*10+s[i]-'0';
                    i++;
                }
                ans+=sign.top()*t;
                sign.pop();
                i--;
            }
            else if(s[i]==')') sign.pop();
            else if(s[i]!=' '){
                sign.push(sign.top()*(s[i]=='-' ?-1:1));
            }
        }
        return ans;
    }
};
