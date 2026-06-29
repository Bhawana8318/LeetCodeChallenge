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
    int count = 0;   // keeps track of how many nodes we've visited
    int answer = -1; // stores the kth smallest once found

    void inorder(TreeNode* root, int k) {
        if (!root) return; // base case: empty subtree

        inorder(root->left, k);   // Step 1: go left (inorder rule)

        count++;                  // visiting current node
        if (count == k) {         // Step 2: check if it's kth
            answer = root->val;   // store result
            return;               // stop further traversal
        }

        inorder(root->right, k);  // Step 3: go right (inorder rule)
    }

    int kthSmallest(TreeNode* root, int k) {
        inorder(root, k);
        return answer;
    }
};