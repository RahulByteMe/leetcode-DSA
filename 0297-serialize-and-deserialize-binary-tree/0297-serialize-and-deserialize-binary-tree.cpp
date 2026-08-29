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
    string serialize(TreeNode* root) {
        if(root==nullptr)return "";
        queue<TreeNode*>q;
        string s="";
        q.push(root);
        while(!q.empty()){
            TreeNode*temp=q.front();
            q.pop();
            if(temp==nullptr){
                s.append("#,");
            }
            else{
                s.append(to_string(temp->val)+',');
            }
            if(temp!=nullptr){
                q.push(temp->left);
                q.push(temp->right);
            }
        }
        return s;
        
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string s) {
        if(s.size()==0)return NULL;
        int n=s.size();
        stringstream ss(s);
        string element;
        getline(ss,element,',');
        TreeNode*curr=new TreeNode(stoi(element));
        queue<TreeNode*>q;
        q.push(curr);
        while(!q.empty()){
            TreeNode*temp=q.front();
            q.pop();
            getline(ss,element,',');
            if(element=="#"){
                temp->left=nullptr;
            }
            else{
                TreeNode*left=new TreeNode(stoi(element));
                temp->left=left;
                q.push(left);
            }

            getline(ss,element,',');
            if(element=="#"){
                temp->right=nullptr;
            }
            else{
                TreeNode*right=new TreeNode(stoi(element));
                temp->right=right;
                q.push(right);
            }
        }

        return curr;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));