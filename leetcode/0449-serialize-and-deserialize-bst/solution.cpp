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
    
    void encode(string& s,TreeNode* root){
        if(!root){
            s+="#,";
            return;
        }
        s+=to_string(root->val)+",";
        encode(s,root->left);
        encode(s,root->right);
    }
    
    TreeNode* decode(string& s,int &i){
        string t;
        while(i<s.size() and s[i]!=',') t+=s[i++];
        if(t=="#") return 0;
        //cout<<t<<"  ";
        TreeNode* root= new TreeNode(stoi(t));
        i++;
        root->left=decode(s,i);
        i++;
        root->right=decode(s,i);
        return root;
    }
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string s;
        encode(s,root);
        //cout<<s<<endl;
        return s;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        int i=0;
        return decode(data,i);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec* ser = new Codec();
// Codec* deser = new Codec();
// string tree = ser->serialize(root);
// TreeNode* ans = deser->deserialize(tree);
// return ans;
