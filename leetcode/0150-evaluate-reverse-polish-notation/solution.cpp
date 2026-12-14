class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stack;
        for(string i:tokens){
            if(i=="+" or i=="-" or i=="*" or i=="/"){
                int a=stack.top();
                stack.pop();
                int b=stack.top();
                //cout<<a<<" "<<b<<"\t";
                stack.pop();
                if(i=="+")      stack.push(a+b);
                else if(i=="-") stack.push(b-a);
                else if(i=="*") stack.push(a*b);
                else            stack.push(b/a);
            }
            else stack.push(stoi(i));
        }
        return stack.top();
    }
};
