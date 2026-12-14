class Solution {
public:
    vector<vector<string>> displayTable(vector<vector<string>>& orders) {
        map<string,int> f[502];   // f[table no][dish]->frequency
        set<string> dish;
        set<int> tno;
        for(auto i:orders){
            f[stoi(i[1])][i[2]]++;
            dish.insert(i[2]);
            tno.insert(stoi(i[1]));
        }
        vector<vector<string>> ans;
        vector<string> label(dish.begin(),dish.end());
        label.insert(label.begin(),"Table");
        ans.push_back(label);
        for(auto t:tno) {
            vector<string> row;
            row.push_back(to_string(t));
            for(auto d:dish){
                row.push_back(to_string(f[t][d]));
            }
            ans.push_back(row);
        }
        return ans;
    }
};
