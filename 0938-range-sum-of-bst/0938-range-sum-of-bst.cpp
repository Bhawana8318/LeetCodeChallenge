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
    int rangeSumBST(TreeNode* root, int low, int high) {
        if (!root) return 0;

        int sum = 0;

        // Step 1: Traverse left subtree
        if (root->val > low) {
            sum += rangeSumBST(root->left, low, high);
        }

        // Step 2: Visit current node
        if (root->val >= low && root->val <= high) {
            sum += root->val;
        }

        // Step 3: Traverse right subtree
        if (root->val < high) {
            sum += rangeSumBST(root->right, low, high);
        }

        return sum;
    }
};