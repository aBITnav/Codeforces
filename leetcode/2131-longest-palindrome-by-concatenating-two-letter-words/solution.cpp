class Solution {
public:
    int longestPalindrome(vector<string>& words) {
        map<string,int> f;
        for(string i:words){
            f[i]++;
        }
        int ans=0,odd=0;
        for(char i='a';i<='z';i++){
            string key(2,i);
            ans+=(f[key]/2)*4;
            if(f[key]%2) odd=2;
        }
        //cout<<odd<<" "<<ans<<"\n";
        ans+=odd;
        for(char i='a';i<='z';i++){
            for(char j=i+1;j<='z';j++){
                string key,rkey;
                key+=i;key+=j;
                rkey+=j;rkey+=i;
                ans+=4*min(f[key],f[rkey]);
            }
        }
        return ans;
        
    }
};
