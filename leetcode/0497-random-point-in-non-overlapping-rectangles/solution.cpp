class Solution {
public:
    int cal(vector<int>& i){
        return (i[3]-i[1]+1)*(i[2]-i[0]+1);
    }
    vector<int> area;
    vector<vector<int>> rect;
    Solution(vector<vector<int>>& rects) {
        int s=0;
        this->rect=rects;
        //area.push_back(s);
        for(auto i:rects){
            s+=cal(i);
            area.push_back(s);
        }
    }
    
    vector<int> pick() {
        int a=rand()%area.back();
        int i=upper_bound(area.begin(),area.end(),a)-area.begin();
        int x=rand()%(rect[i][2]-rect[i][0]+1)+rect[i][0];
        int y=rand()%(rect[i][3]-rect[i][1]+1)+rect[i][1];
        return {x,y};
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(rects);
 * vector<int> param_1 = obj->pick();
 */
