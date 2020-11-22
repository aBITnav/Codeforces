class Solution {
public:
    int uniqueMorseRepresentations(vector<string>& words) {
        set<string> st;
        string map[]={".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."};
        for(string i:words){
            string s="";
            for(char j:i) s+=map[j-'a'];
            st.insert(s);
        }
        return st.size();
    }
};
