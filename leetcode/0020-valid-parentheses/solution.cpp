class Solution {
public:
    bool isValid(string s) {
        stack<char> stk;
        for(char i:s){
            if(i=='(' or i=='[' or i=='{')
                stk.push(i);
            else if(!stk.empty()){
                if(stk.top()=='(' and i==')') stk.pop();
                else if(stk.top()=='{' and i=='}') stk.pop();
                else if(stk.top()=='[' and i==']') stk.pop();
                else return false;
            }
            else return false;
        }
        return stk.empty();
    }
};
