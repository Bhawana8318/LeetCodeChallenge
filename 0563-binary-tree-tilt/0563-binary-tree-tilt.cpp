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

    int solve(TreeNode* root, int &ans) {

        // 1. Base case
        if(root == NULL)
            return 0;

        // 2. Calculate left and right subtree sums
        int left = solve(root->left, ans);
        int right = solve(root->right, ans);

        // 3. Calculate current node's tilt
        int tilt = abs(left-right);

        // 4. Add current tilt to total tilt
        ans += tilt;

        // 5. Return current subtree sum
        return root->val + left + right;
    }

    int findTilt(TreeNode* root) {

        int ans = 0;

        solve(root, ans);

        return ans;
    }
};