class Solution {
public:
    int calculate(string s) {
        vector<string> v;
        stack<string> stk;
        string cur;
        for(char i:s){
            if(i==' ') continue;
            else if(i=='+' or i=='-' or i=='*' or i=='/'){
                v.push_back(cur);
                cur="";
                cur+=i;
                v.push_back(cur);
                cur="";
            } else cur+=i;
        }
        v.push_back(cur);
        //reverse(v.begin(),v.end());
        for(int i=0;i<v.size();i++){
            if(v[i]=="*" or v[i]=="/"){
                int x=stoi(stk.top());
                stk.pop();
                int y=stoi(v[i+1]);
                if(v[i]=="*") stk.push(to_string(x*y));
                else stk.push(to_string(x/y));
                i++;
            } else stk.push(v[i]);
        }
        int ans=0;
        stack<string> stk1;
        while(!stk.empty()){
            stk1.push(stk.top());
            stk.pop();
        }
        swap(stk,stk1);
        while(stk.size()>2){
            int x=stoi(stk.top());
            stk.pop();
            string sym=(stk.top());
            stk.pop();
            int y=stoi(stk.top());
            stk.pop();
            if(sym=="+") stk.push(to_string(x+y));
            else stk.push(to_string(x-y));
        }
        return stoi(stk.top());
    }
};
