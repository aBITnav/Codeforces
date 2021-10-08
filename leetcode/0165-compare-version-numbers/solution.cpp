class Solution {
public:
    vector<int> conv(string s){
        s+='.';
        vector<int> v;
        string c;
        for(char i:s) {
            if(i=='.') {
                v.push_back(stoi(c));
                c="0";
            } else c+=i;
        }
        return v;
    }
    int compareVersion(string v1, string v2) {
        vector<int> num1=conv(v1),num2=conv(v2);
        num1.resize(501),num2.resize(501);
        for(int i=0;i<501;i++){
            if(num1[i]>num2[i]) return 1;
            else if(num1[i]<num2[i]) return -1;
        }
        return 0;
    }
};
