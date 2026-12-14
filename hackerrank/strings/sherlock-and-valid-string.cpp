#include <bits/stdc++.h>

using namespace std;
bool c(vector<int> &v){
    map<int,int> s;
    for(int i:v) s[i]++;
    if(s.size()==1) return true;
    return false;
}

bool c1(vector<int> &v){
    map<int,int> s;
    for(int i:v) s[i]++;
    if(s.size()==1 || (s.size()==2 and s[1]==1)) return true;
    return false;
}


string isValid(string s) {
    map<char,int> mp;
    string a="NO";
    for(char i:s) mp[i]++;
    vector<int> v;
    for(auto i:mp){
        v.push_back(i.second);
    }
    if (c1(v)) a="YES";
    else{
        for(int&i:v){
            i--;
            if (c(v)) a="YES";
            i++;
        }
    } 
    return a;


}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string s;
    getline(cin, s);

    string result = isValid(s);

    fout << result << "\n";

    fout.close();

    return 0;
}
