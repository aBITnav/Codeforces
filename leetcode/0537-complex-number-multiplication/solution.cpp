class Solution {
public:
    string complexNumberMultiply(string num1, string num2) {
        int x=num1.find("+");
        int a=stoi(num1.substr(0,x));
        int b=stoi(num1.substr(x+1));
        x=num2.find("+");
        int c=stoi(num2.substr(0,x));
        int d=stoi(num2.substr(x+1));
        return to_string(a*c-b*d)+"+"+to_string(a*d+b*c)+"i";
    }
};
