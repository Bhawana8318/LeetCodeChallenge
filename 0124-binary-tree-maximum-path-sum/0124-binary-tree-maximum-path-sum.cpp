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
    int maxSum = INT_MIN;

    int sum(TreeNode* root) {
        // Base case: empty subtree contributes 0
        if (root == nullptr) {
            return 0;
        }

        // Get the maximum gain from each subtree
        // Ignore negative contributions
        int left = max(0, sum(root->left));
        int right = max(0, sum(root->right));

        // Maximum path passing through this node
        // Here, we can use BOTH left and right
        int currSum = root->val + left + right;

        // Update the best path found anywhere
        maxSum = max(maxSum, currSum);

        // Return only ONE branch to the parent
        return root->val + max(left, right);
    }

    int maxPathSum(TreeNode* root) {
        sum(root);
        return maxSum;
    }
};
