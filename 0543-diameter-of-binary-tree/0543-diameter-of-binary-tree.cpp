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
    int diameter = 0;

    int height(TreeNode* root) {
        // Base case: an empty tree has height 0
        if (root == nullptr) {
            return 0;
        }

        // Calculate the height of left and right subtrees
        int left = height(root->left);
        int right = height(root->right);

        // Diameter passing through the current node (in edges)
        diameter = max(diameter, left + right);

        // Return height to the parent node
        return 1 + max(left, right);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        height(root);
        return diameter;
    }
};
