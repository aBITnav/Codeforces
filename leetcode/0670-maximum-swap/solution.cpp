class Solution {
public:
    int maximumSwap(int num) {
        string numStr=to_string(num);
        string digits=numStr;
        int n=numStr.size();
        sort(digits.rbegin(),digits.rend());
        //for(auto i:digits) cout<<i.first<<" "<<i.second<<endl;
        string ans=numStr;
        for(int i=0;i<n;i++){
            if(digits[i]!=numStr[i]){
                for(int j=i+1;j<n;j++){
                    swap(numStr[i],numStr[j]);
                    ans=max(ans,numStr);
                    swap(numStr[i],numStr[j]);
                }
                break;
            }
        }
        return stoi(ans);
            
    }
};
