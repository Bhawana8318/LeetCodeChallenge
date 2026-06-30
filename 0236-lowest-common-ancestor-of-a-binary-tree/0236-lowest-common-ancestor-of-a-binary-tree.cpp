/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // Base case: if root is null, or root itself is p or q, return root
        if (root == NULL || root == p || root == q) 
            return root;

        // Recurse on left and right subtrees
        TreeNode* left = lowestCommonAncestor(root->left, p, q);
        TreeNode* right = lowestCommonAncestor(root->right, p, q);

    
        if (left != NULL && right != NULL) {
            return root;   // diverging point → current node is LCA
        } else if (left != NULL) {
            return left;   // only left side found something
        } else {
            return right;  // only right side found something (or NULL if neither)
        }
    }
};
//In a BT, divergence is detected when recursion finds one node in the 
//left subtree and the other in the right subtree.