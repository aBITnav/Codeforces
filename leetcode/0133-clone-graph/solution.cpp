/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    unordered_map<Node*,Node*> clone;
    
    void dfs(Node* node){
        clone[node]=new Node(node->val);
        for (Node* i:node->neighbors){
            if(clone[i]) {
                if(find(clone[i]->neighbors.begin(),clone[i]->neighbors.end(),clone[node])==clone[i]->neighbors.end())
                clone[i]->neighbors.push_back(clone[node]);
                if(find(clone[node]->neighbors.begin(),clone[node]->neighbors.end(),clone[i])==clone[node]->neighbors.end())
                clone[node]->neighbors.push_back(clone[i]);
            }
           else dfs(i); 
        }
    }
    Node* cloneGraph(Node* node) {
        if(!node) 
            return 0;
        dfs(node);
        return clone[node];
        
    }
};
