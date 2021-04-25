class Solution {
public:
    int longestBeautifulSubstring(string word) {
        vector<pair<char,int>> v;
        word+="#";
        int f=1;
        for(int i=1;i<word.size();i++){
            if(word[i]==word[i-1]) f++;
            else {
                v.push_back({word[i-1],f});
                f=1;
            }
        }
        int mx=0;
        if(v.size()<5) return 0;
        for(int i=0;i<v.size()-4;i++){
            string s;
            int sum=0;
            for(int j=i;j<i+5;j++) s+=v[j].first,sum+=v[j].second;
            if(s=="aeiou") mx=max(mx,sum);
        }
        return mx;
    }
};
