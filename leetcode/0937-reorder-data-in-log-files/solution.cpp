unordered_map<string,int> ind;
bool comp(string a,string b){
    int l=a.find(' ')+1,m=b.find(' ')+1;
    if(a[l]>'9' ^ b[m]>'9'){
        if(a[l]>'9') return true;
        return false;
    }
    if(a[l]>'9'){
        if(a.substr(l)==b.substr(m)) 
            return a.substr(0,l-1)<b.substr(0,m-1);
        return a.substr(l)<b.substr(m);
    }
    return ind[a]<ind[b];
}
class Solution {
public:
    
    vector<string> reorderLogFiles(vector<string>& logs) {
        //ind.clear();
        for(int i=0;i<logs.size();i++) ind[logs[i]]=i;
        stable_sort(logs.begin(),logs.end(),comp);
        return logs;
    }
};
