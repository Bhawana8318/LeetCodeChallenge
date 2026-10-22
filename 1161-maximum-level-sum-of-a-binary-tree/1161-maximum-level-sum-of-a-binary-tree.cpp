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
    int maxLevelSum(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);

        int level = 1;
        int ans = 1;
        int maxSum = INT_MIN;

        while (!q.empty()) {
            // Number of nodes at the current level
            int size = q.size();
            int sum = 0;

            // Process all nodes at this level
            while (size--) {
                TreeNode* node = q.front();
                q.pop();

                // Calculate current level sum
                sum += node->val;

                // Add children for the next level
                if (node->left)
                    q.push(node->left);

                if (node->right)
                    q.push(node->right);
            }

            // Update answer if this level has a strictly larger sum
            if (sum > maxSum) {
                ans = level;
            }

            // Keep the maximum sum found so far
            maxSum = max(maxSum, sum);

            // Move to the next level
            level++;
        }

        return ans;
    }
};
