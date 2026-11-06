/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:

    void solve(TreeNode* root, string path, vector<string>& ans) {

        if(root == NULL)
            return;

        // If leaf node, store the complete path
        if(root->left == NULL && root->right == NULL) {
            ans.push_back(path);
            return;
        }

        // Explore left subtree
        if(root->left) {
            solve(root->left,
                  path + "->" + to_string(root->left->val), ans);
        }

        // Explore right subtree
        if(root->right) {
            solve(root->right,
                  path + "->" + to_string(root->right->val), ans);
        }
    }

    vector<string> binaryTreePaths(TreeNode* root) {

        vector<string> ans;

        if(root == NULL)
            return ans;

        solve(root, to_string(root->val), ans);

        return ans;
    }
};