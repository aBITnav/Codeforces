class Solution {
public:
    string largestOddNumber(string num) {
        int l=0;
        for(int i=num.size()-1;i>=0;i--){
            if((num[i]-'0')%2!=0){
                l=i+1;
                break;
            }
        }
        while(num.size()!=l) num.pop_back();
        return num;
    }
};
