class Solution {
public:
    string getHint(string secret, string guess) {
        vector<int> f1(10),f2(10);
        int x=0,y=0;
        for(int i=0;i<secret.size();i++){
            if(secret[i]==guess[i]) x++;
            else f1[secret[i]-'0']++,f2[guess[i]-'0']++;
        }
        for(int i=0;i<10;i++) y+=min(f1[i],f2[i]);
        return to_string(x)+"A"+to_string(y)+"B";
    }
};
