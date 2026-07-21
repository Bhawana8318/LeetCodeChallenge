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
    bool dfs(TreeNode* root, int value) {
        if (!root) return true;
        if (root->val != value) return false;
        return dfs(root->left, value) && dfs(root->right, value); // left and right me same value honi chaiye 
    }

    bool isUnivalTree(TreeNode* root) {
        if (!root) return true;
        return dfs(root, root->val);  // rootvalue and root same hone cdr
    }
};