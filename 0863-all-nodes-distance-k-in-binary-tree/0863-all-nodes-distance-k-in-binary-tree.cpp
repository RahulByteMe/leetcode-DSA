class Solution {
public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {

        // Step 1: Parent mapping
        unordered_map<TreeNode*, TreeNode*> parent;
        queue<TreeNode*> q;

        q.push(root);

        while(!q.empty()) {
            TreeNode* node = q.front();
            q.pop();

            if(node->left) {
                parent[node->left] = node;
                q.push(node->left);
            }

            if(node->right) {
                parent[node->right] = node;
                q.push(node->right);
            }
        }

        // Step 2: BFS from target
        unordered_map<TreeNode*, bool> visited;
        q.push(target);
        visited[target] = true;

        int distance = 0;

        while(!q.empty()) {

            if(distance == k)
                break;

            int size = q.size();

            while(size--) {

                TreeNode* node = q.front();
                q.pop();

                // Left
                if(node->left && !visited[node->left]) {
                    visited[node->left] = true;
                    q.push(node->left);
                }

                // Right
                if(node->right && !visited[node->right]) {
                    visited[node->right] = true;
                    q.push(node->right);
                }

                // Parent
                if(parent.count(node) && !visited[parent[node]]) {
                    visited[parent[node]] = true;
                    q.push(parent[node]);
                }
            }

            distance++;
        }

        // Nodes exactly K distance away
        vector<int> ans;

        while(!q.empty()) {
            ans.push_back(q.front()->val);
            q.pop();
        }

        return ans;
    }
};