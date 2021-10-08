class Solution {
public:
    int masker(string& s){
        int mask=0;
        for(char i:s){
            mask|=(1<<(i-'a'));
        }
        return mask;
    }
    int maxProduct(vector<string>& words) {
        int n=words.size();
        int ans=0;
        vector<int> masks;
        for(string i:words){
            masks.push_back(masker(i));
        }
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(masks[i]&masks[j]) continue;
                ans=max(ans,int(words[i].size()*words[j].size()));
            }
        }
        return ans;
    }
};
