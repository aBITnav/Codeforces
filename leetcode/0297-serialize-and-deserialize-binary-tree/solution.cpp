/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    // Encodes a tree to a single string.
    void encode(TreeNode* root,string& s){
        if(!root) {
            s+=" #";
            return;
        }
        encode(root->right,s);
        encode(root->left,s);
        s+=" "+to_string(root->val);
    }
    string serialize(TreeNode* root) {
        string s;
        encode(root,s);
        return s;
    }
    TreeNode* decode(string& s){
        if(s=="") return 0;
        if(s.back()=='#') {
            s.pop_back();
            s.pop_back();
            return 0;
        }
        int i=s.size()-1;
        while(s[i]=='-' or (s[i]>='0' and s[i]<='9')) i--;
        int n=stoi(s.substr(i+1));
        while(s.size()!=i) s.pop_back();
        TreeNode* root=new TreeNode(n);
        root->left=decode(s);
        root->right=decode(s);
        return root;
    }
    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        return decode(data);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));
