class Solution {
public:
    int inv(string s,string t){
        if(s=="") return 0;
        int j=0;
        while(s[0]!=t[j]) j++;
        s.erase(s.begin());
        t.erase(t.begin()+j);
        return j+inv(s,t);
    }
    
    int getMinSwaps(string num, int k) {
        string s=num;
        while(k--) next_permutation(s.begin(),s.end());
        cout<<s<<endl;
        return inv(s,num);
    }
};
