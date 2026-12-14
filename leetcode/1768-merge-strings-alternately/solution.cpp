class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int l=0,r=0,i=0;
        string s;
        while(l<word1.size() and r<word2.size()){
            if(i%2) s+=word2[r++];
            else s+=word1[l++];
            i++;
        }
         while(r<word2.size()){
            s+=word2[r++];
        }
        while(l<word1.size()){
            s+=word1[l++];
        }
        return s;
        
    }
};
