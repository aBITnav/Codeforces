class Solution {
public:
    int minTimeToType(string word) {
        word="a"+word;
        int ans=0;
        for(int i=1;i<word.size();i++){
            int d=abs(word[i]-word[i-1]);
            ans+=min(d,26-d);
        }
        return ans+word.size()-1;
    }
};
