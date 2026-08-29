 class Solution {
public:
    TreeNode* prev = nullptr;

    void solve(TreeNode* root) {
        if (root == nullptr) return;

        solve(root->right);
        solve(root->left);

        root->right = prev;
        root->left = nullptr;

        prev = root;
    }

    void flatten(TreeNode* root) {
        solve(root);
    }
};