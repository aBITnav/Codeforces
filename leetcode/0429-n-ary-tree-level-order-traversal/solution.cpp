/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
public:
    void bfs(Node* root,map<int,vector<int>> &m,int l){
        if(!root) return;
        m[l].push_back(root->val);
        for(auto i:root->children)
        bfs(i,m,l+1);
        //bfs(root->right,m,l+1);
    }
    vector<vector<int>> levelOrder(Node* root) {
        map<int,vector<int>> m;
        bfs(root,m,0);
        vector<vector<int>> v;
        for(auto i:m) v.push_back(i.second);
        return v;
    }
};
