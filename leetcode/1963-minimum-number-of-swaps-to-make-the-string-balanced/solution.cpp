class Solution {
public:
    int minSwaps(string s) {
        stack<char> stk;
        int ub=0;
        for(auto i:s){
            if(i=='[') stk.push(i);
            else if(!stk.empty()) stk.pop();
            else ub++;
        }
        while(!stk.empty()){
            ub++;
            stk.pop();
        }
        return (ub+2)/4;
    }
};
